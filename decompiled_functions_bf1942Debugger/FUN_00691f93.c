/*
 * Program: BF1942_r.exe
 * Function: FUN_00691f93
 * Entry: 00691f93
 * Naming: address-based
 */


int FUN_00691f93(void)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[1] = in_ECX[1] + -1;
  iVar1 = in_ECX[1];
  if (iVar1 == 0) {
    if (in_ECX[6] == 0) {
      (**(code **)(*in_ECX + 0x20))(1);
    }
    else {
      (**(code **)(*in_ECX + 0x20))(0);
      FUN_00616dd4();
    }
  }
  return iVar1;
}


