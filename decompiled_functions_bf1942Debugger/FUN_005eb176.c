/*
 * Program: BF1942_r.exe
 * Function: FUN_005eb176
 * Entry: 005eb176
 * Naming: address-based
 */


void FUN_005eb176(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[0x49] == 0) {
    iVar1 = thunk_FUN_004202ba();
    in_ECX[0x49] = iVar1;
    (**(code **)(*in_ECX + 0x28))(0,0x1000);
  }
  return;
}


