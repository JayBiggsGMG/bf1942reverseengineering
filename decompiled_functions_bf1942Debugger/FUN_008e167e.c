/*
 * Program: BF1942_r.exe
 * Function: FUN_008e167e
 * Entry: 008e167e
 * Naming: address-based
 */


void FUN_008e167e(uint param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x24))();
  if (param_2 == iVar1) {
    if ((((int)param_1 < 0) || (*(int *)(in_ECX + 0xc) == 0)) ||
       ((uint)(*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2) <= param_1)) {
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    else {
      *(uint *)(in_ECX + 0x1c) = param_1;
    }
  }
  return;
}


