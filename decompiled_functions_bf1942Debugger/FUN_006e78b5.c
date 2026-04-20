/*
 * Program: BF1942_r.exe
 * Function: FUN_006e78b5
 * Entry: 006e78b5
 * Naming: address-based
 */


void FUN_006e78b5(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 8))(0xb4fa63fc);
    *in_ECX = iVar1;
  }
  return;
}


