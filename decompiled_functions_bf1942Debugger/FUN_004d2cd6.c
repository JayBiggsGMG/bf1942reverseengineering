/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2cd6
 * Entry: 004d2cd6
 * Naming: address-based
 */


undefined4 FUN_004d2cd6(void)

{
  int iVar1;
  int *in_ECX;
  undefined1 in_DL;
  
  if (in_ECX != (int *)0x0) {
    if (in_ECX[3] + 1 < in_ECX[2]) {
LAB_004d2d24:
      *(undefined1 *)(in_ECX[1] + in_ECX[3]) = in_DL;
      in_ECX[3] = in_ECX[3] + 1;
      *(undefined1 *)(in_ECX[3] + in_ECX[1]) = 0;
      return 1;
    }
    if (in_ECX[6] == 0) {
      iVar1 = FUN_004d2b01(in_ECX[5]);
      if (iVar1 != 0) goto LAB_004d2d24;
      *(undefined4 *)(*in_ECX + 0xbc) = 1;
      *(undefined4 *)(*in_ECX + 0x30) = 1;
    }
    else {
      *(undefined4 *)(*in_ECX + 0xbc) = 1;
      *(undefined4 *)(*in_ECX + 0x30) = 2;
    }
  }
  return 0;
}


