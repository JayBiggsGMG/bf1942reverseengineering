// Function: FUN_007539c0
// Address: 007539c0


void __thiscall
FUN_007539c0(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar2 + *(int *)(param_1 + 4)) = 1;
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2 * 0xc);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  puVar1[2] = param_3[2];
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4) = param_4;
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 0xc);
  *puVar1 = *param_5;
  puVar1[1] = param_5[1];
  puVar1[2] = param_5[2];
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar2 * 4) = param_6;
  return;
}


