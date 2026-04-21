// Original: PbCopyFile
// Cleaned: PbCopyFile
// Address: 0x080E1190


/* PbCopyFile(char*, char*, long) */

undefined4 PbCopyFile(char *param_1,char *param_2,long param_3)

{
  FILE *__stream;
  FILE *__s;
  uint __n;
  void *__ptr;
  size_t sVar1;
  undefined4 local_14;
  
  __stream = fopen(param_1,"rb");
  local_14 = 0;
  if (__stream != (FILE *)0x0) {
    __s = fopen(param_2,"wb");
    if (__s != (FILE *)0x0) {
      fseek(__stream,0,2);
      __n = ftell(__stream);
      if ((0 < (int)__n) && ((param_3 == 0 || ((int)__n < param_3)))) {
        __ptr = operator_new__(__n);
        if (__ptr != (void *)0x0) {
          fseek(__stream,0,0);
          sVar1 = fread(__ptr,1,__n,__stream);
          sVar1 = fwrite(__ptr,1,sVar1,__s);
          operator_delete(__ptr);
          if (sVar1 == __n) {
            local_14 = 1;
          }
        }
      }
      fclose(__s);
    }
    fclose(__stream);
  }
  return local_14;
}

