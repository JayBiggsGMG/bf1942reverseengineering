/*
 * Program: BF1942_r.exe
 * Function: FUN_00582738
 * Entry: 00582738
 * Naming: address-based
 */


void FUN_00582738(undefined4 *param_1)

{
  int *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if (in_ECX[0x14] != 0) {
    puVar2 = (undefined4 *)in_ECX[0x3d];
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    (**(code **)(*in_ECX + 0x28))(&LAB_00500020,0);
    (**(code **)(*in_ECX + 0xb4))();
  }
  return;
}


