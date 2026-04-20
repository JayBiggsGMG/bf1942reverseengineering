/*
 * Program: BF1942_r.exe
 * Function: FUN_008e35d3
 * Entry: 008e35d3
 * Naming: address-based
 */


undefined4 FUN_008e35d3(int param_1,double param_2,char param_3)

{
  int in_ECX;
  ushort uVar1;
  
  uVar1 = (ushort)(param_2 < -1.0) << 8 | (ushort)NAN(param_2) << 10 |
          (ushort)(param_2 == -1.0) << 0xe;
  if (param_2 == -1.0) {
    param_2 = 0.0;
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x30) = 0;
  }
  *(double *)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x14) = in_ECX;
  *(undefined1 *)(param_1 + 0x31) = 0;
  if ((param_3 != '\0') || (*(int *)(in_ECX + 0x1c) == 0)) {
    uVar1 = 1;
  }
  FUN_008e34f5(param_1,uVar1);
  *(int *)(in_ECX + 0x1c) = param_1;
  return 1;
}


