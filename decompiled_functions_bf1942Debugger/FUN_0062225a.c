/*
 * Program: BF1942_r.exe
 * Function: FUN_0062225a
 * Entry: 0062225a
 * Naming: address-based
 */


undefined4
FUN_0062225a(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_14 [16];
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)(param_3 + 0x400) = 0;
    iVar2 = *(int *)(param_2 + 0x10);
    if (iVar2 != *(int *)(param_2 + 0x14)) {
      do {
        FUN_0060347b(local_14);
        for (puVar3 = *(undefined4 **)(iVar2 + 4); puVar3 != *(undefined4 **)(iVar2 + 8);
            puVar3 = puVar3 + 1) {
          FUN_0060349b(local_14);
          (**(code **)(*(int *)*puVar3 + 0x1c))(param_1,param_4,param_5,param_3,param_6);
        }
        iVar2 = iVar2 + 0x10;
      } while (iVar2 != *(int *)(param_2 + 0x14));
    }
    uVar1 = 1;
  }
  return uVar1;
}


