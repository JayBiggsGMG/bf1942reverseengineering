/*
 * Program: BF1942_r.exe
 * Function: FUN_008c898f
 * Entry: 008c898f
 * Naming: address-based
 */


void FUN_008c898f(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00921ea8();
  *param_1 = iVar1;
  iVar1 = FUN_00921ea8();
  *param_2 = iVar1;
  iVar1 = FUN_00921ea8();
  *param_3 = iVar1;
  iVar1 = FUN_00921ea8();
  *param_4 = iVar1;
  iVar1 = *param_1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *param_1 = iVar1;
  iVar1 = *param_2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  iVar1 = *param_3;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *param_3 = iVar1;
  iVar1 = *param_4;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *param_4 = iVar1;
  iVar1 = *param_1;
  if (*(int *)(in_ECX + 8) <= iVar1) {
    iVar1 = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = iVar1;
  iVar1 = *param_2;
  if (*(int *)(in_ECX + 8) <= iVar1) {
    iVar1 = *(int *)(in_ECX + 8) + -1;
  }
  *param_2 = iVar1;
  iVar1 = *param_3;
  if (*(int *)(in_ECX + 0xc) <= iVar1) {
    iVar1 = *(int *)(in_ECX + 0xc) + -1;
  }
  *param_3 = iVar1;
  iVar1 = *param_4;
  if (*(int *)(in_ECX + 0xc) <= iVar1) {
    iVar1 = *(int *)(in_ECX + 0xc) + -1;
  }
  *param_4 = iVar1;
  return;
}


