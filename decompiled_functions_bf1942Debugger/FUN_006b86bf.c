/*
 * Program: BF1942_r.exe
 * Function: FUN_006b86bf
 * Entry: 006b86bf
 * Naming: address-based
 */


bool FUN_006b86bf(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xc))();
  if (iVar1 == 0x947e) {
    return false;
  }
  iVar1 = (**(code **)(*in_ECX + 0xc))();
  return iVar1 != 0x9475;
}


