// Original: getBaseLine
// Cleaned: getBaseLine
// Address: 0x08229440


/* dice::ref2::world::BFSoldierNetworkable::getBaseLine(dice::ref2::io::BaseLineData&) */

bool __thiscall
dice::ref2::world::BFSoldierNetworkable::getBaseLine
          (BFSoldierNetworkable *this,BaseLineData *param_1)

{
  BaseLineData *pBVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  pBVar1 = param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2;
  bVar2 = *(ushort *)(param_1 + 0x400) + 0x48 < 0x201;
  if (bVar2) {
    iVar4 = *(int *)(this + 0x28) * 0x88;
    iVar3 = iVar4 + *(int *)(this + 0x4c);
    *(undefined4 *)(pBVar1 + 0x30) = *(undefined4 *)(iVar3 + 0x3c);
    *(undefined4 *)(pBVar1 + 0x34) = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(pBVar1 + 0x38) = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)(pBVar1 + 0x3c) = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(pBVar1 + 0x40) = *(undefined4 *)(*(int *)(this + 0x4c) + 0x68 + iVar4);
    *(undefined4 *)(pBVar1 + 0x44) = *(undefined4 *)(*(int *)(this + 0x4c) + 0x6c + iVar4);
    iVar3 = iVar4 + *(int *)(this + 0x4c);
    *(undefined4 *)pBVar1 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(pBVar1 + 4) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(pBVar1 + 8) = *(undefined4 *)(iVar3 + 0x10);
    iVar3 = iVar4 + *(int *)(this + 0x4c);
    *(undefined4 *)(pBVar1 + 0x18) = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(pBVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(pBVar1 + 0x20) = *(undefined4 *)(iVar3 + 0x28);
    iVar3 = iVar4 + *(int *)(this + 0x4c);
    *(undefined4 *)(pBVar1 + 0xc) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(pBVar1 + 0x10) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(pBVar1 + 0x14) = *(undefined4 *)(iVar3 + 0x1c);
    iVar4 = iVar4 + *(int *)(this + 0x4c);
    *(undefined4 *)(pBVar1 + 0x24) = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)(pBVar1 + 0x28) = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 *)(pBVar1 + 0x2c) = *(undefined4 *)(iVar4 + 0x34);
    *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 0x48;
  }
  return bVar2;
}

