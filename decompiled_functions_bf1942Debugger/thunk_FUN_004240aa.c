/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004240aa
 * Entry: 00405420
 * Naming: address-based
 */


int thunk_FUN_004240aa(void)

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


