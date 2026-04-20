/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1ad4
 * Entry: 004c1ad4
 * Naming: address-based
 */


void FUN_004c1ad4(void)

{
  char *_Str1;
  int iVar1;
  uint uVar2;
  char *local_10 [3];
  
  _Str1 = (char *)FUN_004c19c7(0x5c);
  if (_Str1 != (char *)0x0) {
    local_10[0] = "queryid";
    local_10[1] = "final";
    do {
      local_10[2] = (char *)FUN_004c19c7(0x5c);
      if (local_10[2] == (undefined1 *)0x0) {
        local_10[2] = "";
      }
      uVar2 = 0;
      do {
        iVar1 = strcmp(_Str1,local_10[uVar2]);
        if (iVar1 == 0) goto LAB_004c1b4d;
        uVar2 = uVar2 + 1;
      } while (uVar2 < 2);
      FUN_004c1a0c(_Str1);
      FUN_004c1a0c(local_10[2]);
      FUN_004c75f5();
LAB_004c1b4d:
      _Str1 = (char *)FUN_004c19c7(0x5c);
    } while (_Str1 != (char *)0x0);
  }
  return;
}


