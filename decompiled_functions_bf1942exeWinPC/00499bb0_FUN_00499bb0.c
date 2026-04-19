// Function: FUN_00499bb0
// Address: 00499bb0


int __fastcall FUN_00499bb0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x147) != '\0') {
    FUN_005829e0(0x20);
  }
  uVar2 = FUN_005829e0(6);
  *(uint *)(param_1 + 0x6c) = local_c & 0x80000000 ^ (uVar2 & 0x3f) << 0x19;
  *(undefined4 *)(param_1 + 0x70) = local_8;
  *(undefined4 *)(param_1 + 0x74) = local_4;
  iVar1 = *(int *)(param_1 + 0x84);
  uVar3 = (uint3)((uint)iVar1 >> 8);
  if (*(char *)(iVar1 + 0x20) != '\0') {
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
    return (uint)uVar3 << 8;
  }
  *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + 1;
  return CONCAT31(uVar3,1);
}


