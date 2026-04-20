/*
 * Program: BF1942_r.exe
 * Function: FUN_00521376
 * Entry: 00521376
 * Naming: address-based
 */


void FUN_00521376(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  char in_DL;
  
  piVar1 = (int *)in_ECX[0x18];
  cVar2 = (**(code **)(*piVar1 + 0xe0))();
  if (cVar2 != '\0') {
    (**(code **)(*in_ECX + 0x78))();
    while (iVar3 = thunk_FUN_0042029c(), iVar3 != 0) {
      if (((*(byte *)(iVar3 + 4) & 1) == 0) &&
         ((in_DL != '\0' || (cVar2 = FUN_005211c9(), cVar2 == '\0')))) {
        FUN_00521376(param_1);
      }
    }
    (**(code **)(*DAT_00c285c8 + 0x14))(param_1,0,piVar1);
  }
  return;
}


