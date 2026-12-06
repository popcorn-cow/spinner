#include <string.h>
#include <assert.h>
#if defined(_WIN32)
#include <windows.h>
#elif
#include <unistd.h>
#endif

char backupFileExt[5] = ".bak";

void ReplaceDefaultFile(char *default_file_path, const char *new_file_path)
{
    
    #ifdef  _WIN32 
        #ifdef UNICODE
        strncat(default_file_path, backupFileExt, 4);
        HANDLE df = CreateFileW(default_file_path, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
        assert(df);
        HANDLE nf = CreateFileW(new_file_path, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
        assert(nf);
        #else
        strncat(default_file_path, backupFileExt, 4);
        HANDLE df = CreateFileA(default_file_path, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
        assert(df); 

        HANDLE nf = CreateFileA(new_file_path, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_NEW, FILE_ATTRIBUTE_NORMAL, NULL);
        assert(nf);
        #endif
    #else
        // Implementation comes later...
        continue;
    #endif
}