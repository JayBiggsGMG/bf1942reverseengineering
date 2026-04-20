/*
 * Program: BF1942_r.exe
 * Function: FUN_0077018b
 * Entry: 0077018b
 * Naming: address-based
 */


void FUN_0077018b(void)

{
  int *in_ECX;
  
  if ((int *)in_ECX[4] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[4] + 4))();
  }
  if ((int *)in_ECX[3] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[3] + 4))();
  }
  if (in_ECX[1] != 0) {
    *(int *)(in_ECX[1] + 8) = in_ECX[2];
  }
  if (in_ECX[2] != 0) {
    *(int *)(in_ECX[2] + 4) = in_ECX[1];
    return;
  }
  *(int *)(*in_ECX + 8) = in_ECX[1];
  return;
}


