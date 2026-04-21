/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectNetworkable::getBaseLine
 * Entry: 00077088
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectNetworkable::getBaseLine(dice::ref2::io::BaseLineData&) */

undefined8 __thiscall
dice::ref2::world::SimpleObjectNetworkable::getBaseLine
          (SimpleObjectNetworkable *this,BaseLineData *param_1)

{
  undefined4 uVar1;
  int iVar2;
  BaseLineData *pBVar3;
  int iVar4;
  
  pBVar3 = param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2;
  if (0x200 < *(ushort *)(param_1 + 0x400) + 100) {
    return 0;
  }
  iVar2 = *(int *)(this + 0x28) * 0x90;
  iVar4 = *(int *)(this + 0x54) + iVar2;
  uVar1 = *(undefined4 *)(iVar4 + 0x18);
  *(undefined4 *)(pBVar3 + 0x54) = *(undefined4 *)(iVar4 + 0x14);
  *(undefined4 *)(pBVar3 + 0x58) = uVar1;
  *(undefined4 *)(pBVar3 + 0x5c) = *(undefined4 *)(iVar4 + 0x1c);
  *(undefined4 *)(pBVar3 + 0x60) = *(undefined4 *)(iVar4 + 0x20);
  iVar4 = *(int *)(this + 0x54) + iVar2;
  uVar1 = *(undefined4 *)(iVar4 + 0xc);
  *(undefined4 *)pBVar3 = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(pBVar3 + 4) = uVar1;
  *(undefined4 *)(pBVar3 + 8) = *(undefined4 *)(iVar4 + 0x10);
  iVar4 = *(int *)(this + 0x54) + iVar2;
  uVar1 = *(undefined4 *)(iVar4 + 0x50);
  *(undefined4 *)(pBVar3 + 0x18) = *(undefined4 *)(iVar4 + 0x4c);
  *(undefined4 *)(pBVar3 + 0x1c) = uVar1;
  *(undefined4 *)(pBVar3 + 0x20) = *(undefined4 *)(iVar4 + 0x54);
  iVar4 = *(int *)(this + 0x54) + iVar2;
  uVar1 = *(undefined4 *)(iVar4 + 0x44);
  *(undefined4 *)(pBVar3 + 0xc) = *(undefined4 *)(iVar4 + 0x40);
  *(undefined4 *)(pBVar3 + 0x10) = uVar1;
  *(undefined4 *)(pBVar3 + 0x14) = *(undefined4 *)(iVar4 + 0x48);
  iVar4 = *(int *)(this + 0x54) + iVar2;
  uVar1 = *(undefined4 *)(iVar4 + 0x74);
  *(undefined4 *)(pBVar3 + 0x30) = *(undefined4 *)(iVar4 + 0x70);
  *(undefined4 *)(pBVar3 + 0x34) = uVar1;
  *(undefined4 *)(pBVar3 + 0x38) = *(undefined4 *)(iVar4 + 0x78);
  iVar4 = *(int *)(this + 0x54) + iVar2;
  uVar1 = *(undefined4 *)(iVar4 + 0x68);
  *(undefined4 *)(pBVar3 + 0x24) = *(undefined4 *)(iVar4 + 100);
  *(undefined4 *)(pBVar3 + 0x28) = uVar1;
  *(undefined4 *)(pBVar3 + 0x2c) = *(undefined4 *)(iVar4 + 0x6c);
  iVar4 = *(int *)(this + 0x54) + iVar2;
  uVar1 = *(undefined4 *)(iVar4 + 0x80);
  *(undefined4 *)(pBVar3 + 0x3c) = *(undefined4 *)(iVar4 + 0x7c);
  *(undefined4 *)(pBVar3 + 0x40) = uVar1;
  *(undefined4 *)(pBVar3 + 0x44) = *(undefined4 *)(iVar4 + 0x84);
  iVar2 = *(int *)(this + 0x54) + iVar2;
  uVar1 = *(undefined4 *)(iVar2 + 0x5c);
  *(undefined4 *)(pBVar3 + 0x48) = *(undefined4 *)(iVar2 + 0x58);
  *(undefined4 *)(pBVar3 + 0x4c) = uVar1;
  *(undefined4 *)(pBVar3 + 0x50) = *(undefined4 *)(iVar2 + 0x60);
  *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 100;
  return 1;
}


