/*
 * Program: BF1942_r.exe
 * Function: FUN_005213e8
 * Entry: 005213e8
 * Naming: address-based
 */


void FUN_005213e8(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  char in_DL;
  
  if ((in_ECX[0x19] != 0) && ((*(byte *)((int)in_ECX + 5) & 2) != 0)) {
    (**(code **)(*DAT_00c285cc + 0x14))(param_1);
  }
  (**(code **)(*in_ECX + 0x78))();
  while (iVar2 = thunk_FUN_0042029c(), iVar2 != 0) {
    if (((*(byte *)(iVar2 + 4) & 1) == 0) &&
       ((in_DL != '\0' || (cVar1 = FUN_005211c9(), cVar1 == '\0')))) {
      FUN_005213e8(param_1);
    }
  }
  return;
}


