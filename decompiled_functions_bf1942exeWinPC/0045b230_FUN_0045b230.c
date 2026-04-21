// Function: FUN_0045b230
// Address: 0045b230


undefined4 __fastcall FUN_0045b230(char *param_1,char *param_2,int param_3)

{
  FILE *_File;
  FILE *_File_00;
  size_t _Count;
  void *_DstBuf;
  size_t sVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  _File = fopen(param_1,"rb");
  uVar2 = 0;
  local_4 = 0;
  if (_File != (FILE *)0x0) {
    _File_00 = fopen(param_2,"wb");
    if (_File_00 != (FILE *)0x0) {
      fseek(_File,0,2);
      _Count = ftell(_File);
      if ((0 < (int)_Count) && ((param_3 == 0 || ((int)_Count < param_3)))) {
        _DstBuf = (void *)FUN_0045baf0(_Count);
        if (_DstBuf != (void *)0x0) {
          fseek(_File,0,0);
          sVar1 = fread(_DstBuf,1,_Count,_File);
          sVar1 = fwrite(_DstBuf,1,sVar1,_File_00);
          FUN_0045bb60(_DstBuf);
          if (sVar1 == _Count) {
            local_4 = 1;
          }
        }
      }
      fclose(_File_00);
      uVar2 = local_4;
    }
    fclose(_File);
  }
  return uVar2;
}


