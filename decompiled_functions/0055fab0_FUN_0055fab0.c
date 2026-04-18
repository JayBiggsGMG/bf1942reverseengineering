// Function: FUN_0055fab0
// Address: 0055fab0


undefined4 __thiscall FUN_0055fab0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[0xf] = param_2;
  iVar1 = (**(code **)(*param_1 + 8))(DAT_008fefe8);
  param_1[6] = iVar1;
  param_1[0x14] = param_2;
  puVar2 = (undefined4 *)(**(code **)(*DAT_0098f8d0 + 0x10))(0x80);
  param_1[0x13] = (int)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar2 = *(undefined4 *)(param_1[0x14] + 400);
  iVar1 = param_1[0x14];
  *(undefined1 *)(param_1[0x13] + 4) = *(undefined1 *)(iVar1 + 0x194);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


