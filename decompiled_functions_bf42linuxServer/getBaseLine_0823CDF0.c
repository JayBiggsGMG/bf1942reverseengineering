// Original: getBaseLine
// Cleaned: getBaseLine
// Address: 0x0823CDF0


/* dice::ref2::world::SimpleObjectNetworkable::getBaseLine(dice::ref2::io::BaseLineData&) */

bool __thiscall
dice::ref2::world::SimpleObjectNetworkable::getBaseLine
          (SimpleObjectNetworkable *this,BaseLineData *param_1)

{
  BaseLineData *pBVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  pBVar1 = param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2;
  bVar2 = *(ushort *)(param_1 + 0x400) + 100 < 0x201;
  if (bVar2) {
    iVar4 = *(int *)(this + 0x28) * 0x90;
    iVar3 = iVar4 + *(int *)(this + 0x54);
    *(undefined4 *)(pBVar1 + 0x54) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(pBVar1 + 0x58) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(pBVar1 + 0x5c) = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(pBVar1 + 0x60) = *(undefined4 *)(iVar3 + 0x20);
    iVar3 = iVar4 + *(int *)(this + 0x54);
    *(undefined4 *)pBVar1 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(pBVar1 + 4) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(pBVar1 + 8) = *(undefined4 *)(iVar3 + 0x10);
    iVar3 = iVar4 + *(int *)(this + 0x54);
    *(undefined4 *)(pBVar1 + 0x18) = *(undefined4 *)(iVar3 + 0x4c);
    *(undefined4 *)(pBVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x50);
    *(undefined4 *)(pBVar1 + 0x20) = *(undefined4 *)(iVar3 + 0x54);
    iVar3 = iVar4 + *(int *)(this + 0x54);
    *(undefined4 *)(pBVar1 + 0xc) = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(pBVar1 + 0x10) = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)(pBVar1 + 0x14) = *(undefined4 *)(iVar3 + 0x48);
    iVar3 = iVar4 + *(int *)(this + 0x54);
    *(undefined4 *)(pBVar1 + 0x30) = *(undefined4 *)(iVar3 + 0x70);
    *(undefined4 *)(pBVar1 + 0x34) = *(undefined4 *)(iVar3 + 0x74);
    *(undefined4 *)(pBVar1 + 0x38) = *(undefined4 *)(iVar3 + 0x78);
    iVar3 = iVar4 + *(int *)(this + 0x54);
    *(undefined4 *)(pBVar1 + 0x24) = *(undefined4 *)(iVar3 + 100);
    *(undefined4 *)(pBVar1 + 0x28) = *(undefined4 *)(iVar3 + 0x68);
    *(undefined4 *)(pBVar1 + 0x2c) = *(undefined4 *)(iVar3 + 0x6c);
    iVar3 = iVar4 + *(int *)(this + 0x54);
    *(undefined4 *)(pBVar1 + 0x3c) = *(undefined4 *)(iVar3 + 0x7c);
    *(undefined4 *)(pBVar1 + 0x40) = *(undefined4 *)(iVar3 + 0x80);
    *(undefined4 *)(pBVar1 + 0x44) = *(undefined4 *)(iVar3 + 0x84);
    iVar4 = iVar4 + *(int *)(this + 0x54);
    *(undefined4 *)(pBVar1 + 0x48) = *(undefined4 *)(iVar4 + 0x58);
    *(undefined4 *)(pBVar1 + 0x4c) = *(undefined4 *)(iVar4 + 0x5c);
    *(undefined4 *)(pBVar1 + 0x50) = *(undefined4 *)(iVar4 + 0x60);
    *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 100;
  }
  return bVar2;
}

