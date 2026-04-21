// Function: FUN_00758c00
// Address: 00758c00


void __thiscall FUN_00758c00(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = 0x3f800000;
  return;
}


