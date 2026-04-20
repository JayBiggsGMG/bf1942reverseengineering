/*
 * Program: BF1942_r.exe
 * Function: FUN_005212ce
 * Entry: 005212ce
 * Naming: address-based
 */


void FUN_005212ce(void)

{
  int iVar1;
  int *in_ECX;
  
  if ((in_ECX[0x14] != 0) && (iVar1 = (**(code **)(*in_ECX + 8))(0xc4c5), iVar1 == 0)) {
    return;
  }
  (**(code **)(*in_ECX + 0x28))(1,0);
  return;
}


