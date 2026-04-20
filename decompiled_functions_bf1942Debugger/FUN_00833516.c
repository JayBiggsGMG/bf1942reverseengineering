/*
 * Program: BF1942_r.exe
 * Function: FUN_00833516
 * Entry: 00833516
 * Naming: address-based
 */


void FUN_00833516(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  (**(code **)(*DAT_00c06104 + 0x70))(*in_ECX,0);
  (**(code **)(*DAT_00c06104 + 0x54))(*(undefined4 *)(*in_ECX + 0xa4));
  (**(code **)(*piVar1 + 0x18c))(*in_ECX);
  return;
}


