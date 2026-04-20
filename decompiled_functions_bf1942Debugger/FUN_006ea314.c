/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea314
 * Entry: 006ea314
 * Naming: address-based
 */


int FUN_006ea314(void)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[2] = in_ECX[2] + -1;
  iVar1 = in_ECX[2];
  if (iVar1 == 0) {
    (**(code **)(*in_ECX + 0x34))(1);
  }
  return iVar1;
}


