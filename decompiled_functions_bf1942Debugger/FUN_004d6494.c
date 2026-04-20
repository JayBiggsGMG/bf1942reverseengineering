/*
 * Program: BF1942_r.exe
 * Function: FUN_004d6494
 * Entry: 004d6494
 * Naming: address-based
 */


int FUN_004d6494(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (((iVar1 != 0) && (*(char *)(in_ECX + 0x40) != '\0')) && (*(char *)(in_ECX + 0x41) == '\0')) {
    FUN_004d63f3();
  }
  return in_ECX + 4;
}


