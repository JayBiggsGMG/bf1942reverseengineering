// Function: FUN_0073cb20
// Address: 0073cb20


undefined4 __thiscall FUN_0073cb20(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | 1 << ((byte)param_2 & 0x1f);
  if (param_2 == 0x10) {
    local_c = *(undefined4 *)(param_1 + 0x88);
    local_8 = *(undefined4 *)(param_1 + 0x114);
    local_10 = *(undefined4 *)(param_1 + 0x84);
    local_4 = *(undefined4 *)(param_1 + 0x118);
    uVar1 = (**(code **)(*DAT_00a89fb8 + 0xd4))(&local_8,&local_10);
    *(undefined4 *)(param_1 + 0x160) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x15c);
}


