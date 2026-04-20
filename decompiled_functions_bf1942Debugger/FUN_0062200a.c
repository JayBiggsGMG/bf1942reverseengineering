/*
 * Program: BF1942_r.exe
 * Function: FUN_0062200a
 * Entry: 0062200a
 * Naming: address-based
 */


undefined4
FUN_0062200a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_14 [16];
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar3 != *(int *)(param_2 + 0x14)) {
      do {
        FUN_0060347b(local_14);
        for (puVar2 = *(undefined4 **)(iVar3 + 4); puVar2 != *(undefined4 **)(iVar3 + 8);
            puVar2 = puVar2 + 1) {
          FUN_0060349b(local_14);
          (**(code **)(*(int *)*puVar2 + 0x1c))(param_1,param_3,param_4,0,param_5);
        }
        iVar3 = iVar3 + 0x10;
      } while (iVar3 != *(int *)(param_2 + 0x14));
    }
    uVar1 = 1;
  }
  return uVar1;
}


