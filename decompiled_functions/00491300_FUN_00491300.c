// Function: FUN_00491300
// Address: 00491300


void __thiscall FUN_00491300(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  iVar1 = param_2 + -8;
  uVar3 = __allshl();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if (iVar1 < 0x20) {
    *(uint *)(param_3 + 0xe0) = *(uint *)(param_3 + 0xe0) | (uint)uVar3;
    *(uint *)(param_3 + 0xe4) = *(uint *)(param_3 + 0xe4) | uVar2;
    FUN_00491210(param_2,CONCAT31((int3)((uint)iVar1 >> 8),
                                  (*(uint *)(param_1 + 0xc) & 1 << ((byte)iVar1 & 0x1f)) != 0));
    return;
  }
  *(uint *)(param_3 + 0xe4) = *(uint *)(param_3 + 0xe4) | uVar2;
  *(uint *)(param_3 + 0xe0) = *(uint *)(param_3 + 0xe0) | (uint)uVar3;
  FUN_00491210(param_2,(*(uint *)(param_1 + 0x10) & 1 << ((char)param_2 - 0x28U & 0x1f)) != 0);
  return;
}


