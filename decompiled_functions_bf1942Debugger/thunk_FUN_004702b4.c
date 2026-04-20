/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004702b4
 * Entry: 00401717
 * Naming: address-based
 */


undefined4 thunk_FUN_004702b4(char param_1)

{
  FILE *_File;
  DWORD DVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  _File = fopen("BF1942.pid","w");
  if (_File == (FILE *)0x0) {
    uVar3 = 0;
  }
  else {
    if (param_1 == '\0') {
      DVar1 = GetCurrentThreadId();
      DVar2 = GetCurrentProcessId();
      fprintf(_File,"%d\n%d",DVar2,DVar1);
    }
    else {
      fprintf(_File,"-1");
    }
    fclose(_File);
    uVar3 = 1;
  }
  return uVar3;
}


