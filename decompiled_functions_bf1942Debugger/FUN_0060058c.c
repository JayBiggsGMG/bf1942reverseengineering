/*
 * Program: BF1942_r.exe
 * Function: FUN_0060058c
 * Entry: 0060058c
 * Naming: address-based
 */


void FUN_0060058c(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  
  FUN_005acfbf();
  iVar1 = (**(code **)(*in_ECX + 0x24))(0xc422,0xc422);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*in_ECX + 0x68))();
    FUN_0060001e(uVar2);
  }
  (**(code **)(*in_ECX + 0x78))();
  while (piVar3 = (int *)thunk_FUN_0042029c(), piVar3 != (int *)0x0) {
    if (((int *)piVar3[0x13] != (int *)0x0) &&
       (iVar1 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), iVar1 == 0x9474)) {
      (**(code **)(*piVar3 + 0x98))(1,0);
    }
  }
  return;
}


