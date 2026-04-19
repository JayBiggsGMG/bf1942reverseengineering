// Function: FUN_00721270
// Address: 00721270


void __thiscall FUN_00721270(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x94))(3);
  **(undefined4 **)(param_1 + 4) = **(undefined4 **)(iVar1 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 4);
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 8);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x10) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x14) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14);
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}


