/*
 * Program: BF1942_r.exe
 * Function: FUN_0074984f
 * Entry: 0074984f
 * Naming: address-based
 */


undefined4 FUN_0074984f(int *param_1,int param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) == 0) {
    if ((*(byte *)(in_ECX + 0x30) & 0x20) == 0) {
      return 1;
    }
    (**(code **)(**(int **)(in_ECX + 0x38) + 0x18))();
  }
  if ((*(byte *)(in_ECX + 0x30) & 0x20) != 0) {
    *param_1 = *(int *)(in_ECX + 0x20) * *(int *)(in_ECX + 4) + param_2 + *(int *)(in_ECX + 0x44);
  }
  return 1;
}


