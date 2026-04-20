/*
 * Program: BF1942_r.exe
 * Function: FUN_004240aa
 * Entry: 004240aa
 * Naming: address-based
 */


int FUN_004240aa(void)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[0xf] = in_ECX[0xf] + -1;
  iVar1 = in_ECX[0xf];
  if (iVar1 == 0) {
    (**(code **)(*in_ECX + 0x10))(1);
  }
  return iVar1;
}


