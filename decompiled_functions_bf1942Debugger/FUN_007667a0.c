/*
 * Program: BF1942_r.exe
 * Function: FUN_007667a0
 * Entry: 007667a0
 * Naming: address-based
 */


undefined4 FUN_007667a0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uStack_8;
  
  uStack_8 = in_ECX;
  do {
    iVar1 = (**(code **)(*in_ECX + 0x94))((int)&uStack_8 + 3,1);
    if (iVar1 != 1) {
      return 0;
    }
  } while (uStack_8._3_1_ < '!');
  iVar1 = *in_ECX;
  iVar2 = (**(code **)(iVar1 + 0x98))();
  (**(code **)(iVar1 + 0x9c))(iVar2 + -1);
  return 1;
}


