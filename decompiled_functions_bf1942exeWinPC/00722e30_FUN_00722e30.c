// Function: FUN_00722e30
// Address: 00722e30


uint __thiscall FUN_00722e30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x2c)) && (param_2 != 0x1b)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x28);
    uVar2 = *(uint *)(iVar1 + 0x15c) ^ 1 << ((byte)param_2 & 0x1f);
    *(uint *)(iVar1 + 0x15c) = uVar2;
    return uVar2;
  }
  return 0xffffffff;
}


