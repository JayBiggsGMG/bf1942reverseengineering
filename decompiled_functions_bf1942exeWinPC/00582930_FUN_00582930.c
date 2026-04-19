// Function: FUN_00582930
// Address: 00582930


uint __thiscall FUN_00582930(int param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = 1;
  if (*(int *)(param_1 + 0x38) == 1) {
    uVar2 = param_2 + *(int *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x1c) < uVar2) {
      *(undefined1 *)(param_1 + 0x20) = 1;
      *(undefined4 *)(param_1 + 0x24) = 2;
      return 0;
    }
    *(uint *)(param_1 + 0x14) = uVar2;
    return uVar1;
  }
  uVar2 = param_2 + *(int *)(param_1 + 0x18);
  if (((uint)(*(int *)(param_1 + 4) << 3) < uVar2) ||
     ((*(uint *)(param_1 + 0xc) != 0 && (*(uint *)(param_1 + 0xc) < uVar2)))) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x20) = 1;
    uVar1 = 0;
  }
  else {
    *(uint *)(param_1 + 0x18) = uVar2;
    if (*(uint *)(param_1 + 0x1c) < uVar2) {
      *(uint *)(param_1 + 0x1c) = uVar2;
      return uVar1;
    }
  }
  return uVar1;
}


