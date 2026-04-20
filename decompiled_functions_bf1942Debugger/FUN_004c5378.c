/*
 * Program: BF1942_r.exe
 * Function: FUN_004c5378
 * Entry: 004c5378
 * Naming: address-based
 */


void FUN_004c5378(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[7];
  if ((iVar1 != 0) && (in_ECX[0x18] == 0)) {
    if (iVar1 == 1) {
      (**(code **)(*in_ECX + 8))();
    }
    else if (iVar1 == 2) {
      (**(code **)(*in_ECX + 0xc))(in_ECX + 8,in_ECX[0x17]);
    }
    else if (iVar1 == 3) {
      (**(code **)(*in_ECX + 0x10))(in_ECX + 0xf,in_ECX[0x16],in_ECX[0x17]);
    }
  }
  if (((char)in_ECX[4] != '\0') && (in_ECX[0x18] == 0)) {
    FUN_004cebd4();
    return;
  }
  return;
}


