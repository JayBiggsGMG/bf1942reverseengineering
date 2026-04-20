/*
 * Program: BF1942_r.exe
 * Function: FUN_0075acbf
 * Entry: 0075acbf
 * Naming: address-based
 */


void FUN_0075acbf(void)

{
  int *in_ECX;
  
  if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
    if (*(int **)*in_ECX != in_ECX) {
      FUN_0075acbf();
    }
    FUN_0075ac3e();
    FUN_0075ac3e();
    *(undefined4 *)(in_ECX[3] + 8) = *(undefined4 *)(*in_ECX + 0x10);
    *(int *)(*(int *)(*in_ECX + 0x10) + 4) = in_ECX[3];
    *(undefined4 *)(in_ECX[4] + 4) = *(undefined4 *)(*in_ECX + 0xc);
    *(int *)(*(int *)(*in_ECX + 0xc) + 8) = in_ECX[4];
    return;
  }
  FUN_0075ac3e();
  *(undefined4 *)(in_ECX[4] + 4) = 0;
  *(undefined4 *)(in_ECX[3] + 8) = 0;
  return;
}


