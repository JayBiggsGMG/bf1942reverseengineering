/*
 * Program: BF1942_r.exe
 * Function: FUN_008e5558
 * Entry: 008e5558
 * Naming: address-based
 */


undefined4
FUN_008e5558(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_008e46cd(0);
  iVar2 = FUN_008e46ee(uVar1,param_1);
  if (iVar2 != 0) {
    *param_2 = *(undefined4 *)(iVar2 + 100);
    *param_3 = *(undefined4 *)(iVar2 + 0x68);
    *param_4 = *(undefined4 *)(iVar2 + 0x6c);
    *param_5 = *(undefined4 *)(iVar2 + 0x70);
    *param_6 = *(undefined4 *)(iVar2 + 0x78);
    *param_7 = *(undefined4 *)(iVar2 + 0x7c);
    *param_8 = *(undefined4 *)(iVar2 + 0x74);
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = *(undefined4 *)(iVar2 + 0x80);
    }
  }
  return 1;
}


