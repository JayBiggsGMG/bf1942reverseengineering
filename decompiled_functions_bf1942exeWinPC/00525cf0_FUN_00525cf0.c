// Function: FUN_00525cf0
// Address: 00525cf0


uint __thiscall FUN_00525cf0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined3 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_2 >> 5;
  uVar1 = *(uint *)(param_1 + 0x690 + iVar5 * 4);
  uVar4 = 1 << ((byte)param_2 & 0x1f);
  uVar2 = *(uint *)(param_1 + 0x4e8 + iVar5 * 4);
  uVar3 = (undefined3)(uVar2 >> 8);
  return CONCAT31((int3)(uVar1 >> 8),(uVar4 & uVar1) != 0) | CONCAT31(uVar3,(uVar4 & uVar2) != 0) |
         CONCAT31(uVar3,(*(uint *)(param_1 + 0x340 + iVar5 * 4) & uVar4) != 0) |
         CONCAT31((int3)(uVar4 >> 8),(*(uint *)(param_1 + 0x198 + iVar5 * 4) & uVar4) != 0);
}


