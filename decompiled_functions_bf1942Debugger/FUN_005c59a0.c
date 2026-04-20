/*
 * Program: BF1942_r.exe
 * Function: FUN_005c59a0
 * Entry: 005c59a0
 * Naming: address-based
 */


void FUN_005c59a0(void)

{
  int *piVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))(0xffffffff);
  piVar1 = (int *)FUN_0050cb1a();
  (**(code **)(*piVar1 + 0x18))(in_ECX + -0x47);
  return;
}


