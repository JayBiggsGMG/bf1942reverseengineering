/*
 * Program: BF1942_r.exe
 * Function: FUN_00759c32
 * Entry: 00759c32
 * Naming: address-based
 */


void FUN_00759c32(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b89688;
  in_ECX[1] = &PTR_LAB_00b89654;
  in_ECX[2] = &PTR_LAB_00b89644;
  in_ECX[3] = &PTR_LAB_00b8962c;
  FUN_00756723();
  piVar1 = (int *)in_ECX[0x46];
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (iVar3 != 0) {
      FUN_0076d6da();
      thunk_FUN_00494f3a(iVar3);
    }
    FUN_00756860();
    piVar1 = (int *)in_ECX[0x46];
  }
  if ((int *)in_ECX[0x5a] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x5a] + 4))();
  }
  FUN_00759410();
  FUN_00714390();
  return;
}


