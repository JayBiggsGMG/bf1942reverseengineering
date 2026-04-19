// Function: FUN_007eb900
// Address: 007eb900


undefined4 * __thiscall FUN_007eb900(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1[0x13] != 0) {
    puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*param_1 + 0x5c))(param_2);
      iVar3 = param_1[0x13];
      FUN_007f7090(uVar2,1);
      puVar1[4] = iVar3;
      *puVar1 = &PTR_FUN_00943d58;
      return puVar1;
    }
    return (undefined4 *)0x0;
  }
  if (param_1[0x12] == 0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x5c))(param_2);
    return puVar1;
  }
  iVar3 = thunk_FUN_0045baf0(0x18);
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)FUN_007f7150();
    return puVar1;
  }
  return (undefined4 *)0x0;
}


