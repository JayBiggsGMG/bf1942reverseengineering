// Function: FUN_00582d90
// Address: 00582d90


int __thiscall FUN_00582d90(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint3 uVar3;
  
  *(undefined1 *)(param_1 + 0x54) = 1;
  if (*(int *)(param_1 + 0x38) == 1) {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x38);
  uVar1 = *(uint *)(param_2 + 4);
  uVar3 = (uint3)(uVar1 >> 8);
  if (*(int *)(param_1 + 0x38) == 1) {
    if (uVar1 <= *(uint *)(param_1 + 0x1c)) {
      *(uint *)(param_1 + 0x14) = uVar1;
      uVar2 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x38) = uVar2;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if (uVar1 <= *(uint *)(param_1 + 0x1c)) {
    *(uint *)(param_1 + 0x18) = uVar1;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0xc);
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}


