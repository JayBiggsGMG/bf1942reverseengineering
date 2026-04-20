/*
 * Program: BF1942_r.exe
 * Function: FUN_0063b6a0
 * Entry: 0063b6a0
 * Naming: address-based
 */


undefined4 FUN_0063b6a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if ((char)in_ECX[10] == '\0') {
    cVar1 = (**(code **)(*in_ECX + 0x80))(0);
    if (cVar1 == '\0') {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0063b6c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*in_ECX + 0xb4))();
  return uVar2;
}


