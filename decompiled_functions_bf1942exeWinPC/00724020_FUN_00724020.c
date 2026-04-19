// Function: FUN_00724020
// Address: 00724020


int __thiscall FUN_00724020(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  }
  FUN_00723ee0(iVar3 + 1,0);
  *(int *)(*(int *)(param_1 + 8) + iVar3 * 4) = param_2;
  uVar2 = 0;
  *(int *)(param_2 + 0xec) = iVar3;
  iVar1 = 0;
  while ((*(int *)(param_1 + 0x18) != 0 &&
         (uVar2 < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 4)))) {
    FUN_00723ee0(iVar3 + 1,0);
    if (uVar2 == *(uint *)(param_2 + 0xf8)) {
      uVar2 = uVar2 + 1;
      *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 4 + iVar1) + iVar3 * 4) = param_2;
      iVar1 = iVar1 + 0x10;
    }
    else {
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 4 + iVar1) + iVar3 * 4) = 0;
      iVar1 = iVar1 + 0x10;
    }
  }
  return iVar3;
}


