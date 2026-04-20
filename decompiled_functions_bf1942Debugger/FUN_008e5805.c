/*
 * Program: BF1942_r.exe
 * Function: FUN_008e5805
 * Entry: 008e5805
 * Naming: address-based
 */


void FUN_008e5805(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_008e46cd(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_008e46ee(iVar1,param_2);
    if (iVar1 != 0) {
      *param_3 = *(undefined4 *)(iVar1 + 0x3c);
      *param_4 = *(undefined4 *)(iVar1 + 0x40);
      *param_5 = *(undefined4 *)(iVar1 + 0x44);
      *param_6 = *(undefined4 *)(iVar1 + 0x48);
    }
  }
  return;
}


