/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierNetworkable::getBaseLine
 * Entry: 0006575c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierNetworkable::getBaseLine(dice::ref2::io::BaseLineData&) */

undefined8 __thiscall
dice::ref2::world::BFSoldierNetworkable::getBaseLine
          (BFSoldierNetworkable *this,BaseLineData *param_1)

{
  undefined4 uVar1;
  BaseLineData *pBVar2;
  int iVar3;
  int iVar4;
  
  pBVar2 = param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2;
  if (0x200 < *(ushort *)(param_1 + 0x400) + 0x48) {
    return 0;
  }
  iVar4 = *(int *)(this + 0x28) * 0x88;
  iVar3 = *(int *)(this + 0x4c) + iVar4;
  uVar1 = *(undefined4 *)(iVar3 + 0x40);
  *(undefined4 *)(pBVar2 + 0x30) = *(undefined4 *)(iVar3 + 0x3c);
  *(undefined4 *)(pBVar2 + 0x34) = uVar1;
  *(undefined4 *)(pBVar2 + 0x38) = *(undefined4 *)(iVar3 + 0x44);
  *(undefined4 *)(pBVar2 + 0x3c) = *(undefined4 *)(iVar3 + 0x48);
  *(undefined4 *)(pBVar2 + 0x40) = *(undefined4 *)(*(int *)(this + 0x4c) + iVar4 + 0x68);
  *(undefined4 *)(pBVar2 + 0x44) = *(undefined4 *)(*(int *)(this + 0x4c) + iVar4 + 0x6c);
  iVar3 = *(int *)(this + 0x4c) + iVar4;
  uVar1 = *(undefined4 *)(iVar3 + 0xc);
  *(undefined4 *)pBVar2 = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(pBVar2 + 4) = uVar1;
  *(undefined4 *)(pBVar2 + 8) = *(undefined4 *)(iVar3 + 0x10);
  iVar3 = *(int *)(this + 0x4c) + iVar4;
  uVar1 = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)(pBVar2 + 0x18) = *(undefined4 *)(iVar3 + 0x20);
  *(undefined4 *)(pBVar2 + 0x1c) = uVar1;
  *(undefined4 *)(pBVar2 + 0x20) = *(undefined4 *)(iVar3 + 0x28);
  iVar3 = *(int *)(this + 0x4c) + iVar4;
  uVar1 = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(pBVar2 + 0xc) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(pBVar2 + 0x10) = uVar1;
  *(undefined4 *)(pBVar2 + 0x14) = *(undefined4 *)(iVar3 + 0x1c);
  iVar4 = *(int *)(this + 0x4c) + iVar4;
  uVar1 = *(undefined4 *)(iVar4 + 0x30);
  *(undefined4 *)(pBVar2 + 0x24) = *(undefined4 *)(iVar4 + 0x2c);
  *(undefined4 *)(pBVar2 + 0x28) = uVar1;
  *(undefined4 *)(pBVar2 + 0x2c) = *(undefined4 *)(iVar4 + 0x34);
  *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 0x48;
  return 1;
}


