/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea777
 * Entry: 006ea777
 * Naming: address-based
 */


int FUN_006ea777(void)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[8] = in_ECX[8] + -1;
  iVar1 = in_ECX[8];
  if (iVar1 == 0) {
    (**(code **)(*in_ECX + 0x48))(1);
  }
  return iVar1;
}


