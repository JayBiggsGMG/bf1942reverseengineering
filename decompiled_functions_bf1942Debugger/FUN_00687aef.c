/*
 * Program: BF1942_r.exe
 * Function: FUN_00687aef
 * Entry: 00687aef
 * Naming: address-based
 */


void FUN_00687aef(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 8))(0xd0b8f8fb);
    *in_ECX = iVar1;
  }
  return;
}


