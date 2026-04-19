// Function: FUN_0074f9a0
// Address: 0074f9a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0074f9a0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_007a49c0(param_3,param_2);
  *param_1 = &PTR_LAB_00936af8;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[5] = param_2;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0xec))();
  puVar6 = param_1 + 0xc;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[5] + 0xf0))();
  param_1[9] = *puVar2;
  param_1[10] = puVar2[1];
  param_1[0xb] = puVar2[2];
  iVar4 = (**(code **)(*(int *)param_1[5] + 0xdc))();
  param_1[0x1c] = (float)iVar4;
  if ((float)iVar4 <= _DAT_008c41ac) {
    FUN_004afba0(0,0);
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1[5] + 0x4c) + 0x3a0);
    FUN_004afba0(iVar4,0);
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        iVar3 = (**(code **)(*(int *)param_1[5] + 0xe4))();
        *(undefined4 *)(param_1[0x1e] + iVar5 * 4) =
             *(undefined4 *)(*(int *)(iVar3 + 4) + iVar5 * 4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
  }
  uVar1 = (**(code **)(*(int *)param_1[5] + 0x104))();
  *(undefined1 *)(param_1 + 0x21) = uVar1;
  param_1[0x22] = *(undefined4 *)(param_1[5] + 0x268);
  return param_1;
}


