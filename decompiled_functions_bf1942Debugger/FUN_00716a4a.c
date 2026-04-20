/*
 * Program: BF1942_r.exe
 * Function: FUN_00716a4a
 * Entry: 00716a4a
 * Naming: address-based
 */


void FUN_00716a4a(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (DAT_00d0767c == 0) {
    *(undefined4 **)(in_ECX + 0x310) = param_1;
    *(undefined4 *)(in_ECX + 0x314) = param_1[2];
    FUN_007166d1(*param_1,0,0,0,DAT_00bfe838 + -1,DAT_00bfe838 + -1,0,1);
    *(undefined4 *)(in_ECX + 0x314) = param_1[3];
    iVar1 = DAT_00bfe838 + -1;
    FUN_007166d1(param_1[1],iVar1,iVar1,iVar1,0,0,iVar1,1);
  }
  return;
}


