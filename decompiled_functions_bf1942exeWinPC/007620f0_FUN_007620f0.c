// Function: FUN_007620f0
// Address: 007620f0


void __thiscall FUN_007620f0(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_3 + 0xdc))();
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 0xc);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  (**(code **)(*param_3 + 0xdc))();
  FUN_0040e2d0();
  iVar2 = (**(code **)(*param_3 + 0xdc))();
  *(undefined1 *)(iVar2 + *(int *)(param_1 + 4)) = 1;
  return;
}


