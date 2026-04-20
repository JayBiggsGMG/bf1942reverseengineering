/*
 * Program: BF1942_r.exe
 * Function: FUN_0050c2d5
 * Entry: 0050c2d5
 * Naming: address-based
 */


void FUN_0050c2d5(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b394c0;
  *(undefined4 *)((int)in_ECX + 0x13) = 0;
  *(undefined4 *)((int)in_ECX + 0x17) = 0;
  *(undefined4 *)((int)in_ECX + 0x1b) = 0;
  *(undefined4 *)((int)in_ECX + 0x1f) = 0;
  *(undefined4 *)((int)in_ECX + 0x23) = 0;
  *(undefined4 *)((int)in_ECX + 0x27) = 0;
  return;
}


