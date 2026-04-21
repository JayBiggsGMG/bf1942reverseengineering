// Original: getBaseLine
// Cleaned: getBaseLine
// Address: 0x0822E430


/* dice::ref2::world::EngineNetworkable::getBaseLine(dice::ref2::io::BaseLineData&) */

bool __thiscall
dice::ref2::world::EngineNetworkable::getBaseLine(EngineNetworkable *this,BaseLineData *param_1)

{
  BaseLineData *pBVar1;
  bool bVar2;
  int iVar3;
  
  pBVar1 = param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2;
  bVar2 = *(ushort *)(param_1 + 0x400) + 0x10 < 0x201;
  if (bVar2) {
    iVar3 = *(int *)(this + 0x28) * 0x28;
    *(undefined4 *)pBVar1 = *(undefined4 *)(*(int *)(this + 0x54) + 0x14 + iVar3);
    *(undefined4 *)(pBVar1 + 4) = *(undefined4 *)(*(int *)(this + 0x54) + 0x18 + iVar3);
    *(undefined4 *)(pBVar1 + 8) = *(undefined4 *)(*(int *)(this + 0x54) + 0x20 + iVar3);
    *(undefined4 *)(pBVar1 + 0xc) = *(undefined4 *)(*(int *)(this + 0x54) + 0x24 + iVar3);
    *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 0x10;
  }
  return bVar2;
}

