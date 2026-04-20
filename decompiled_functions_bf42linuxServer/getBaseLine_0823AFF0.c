// Original: getBaseLine
// Cleaned: getBaseLine
// Address: 0x0823AFF0


/* dice::ref2::world::RotationalBundleNetworkable::getBaseLine(dice::ref2::io::BaseLineData&) */

bool __thiscall
dice::ref2::world::RotationalBundleNetworkable::getBaseLine
          (RotationalBundleNetworkable *this,BaseLineData *param_1)

{
  BaseLineData *pBVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  pBVar1 = param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2;
  bVar2 = *(ushort *)(param_1 + 0x400) + 0x18 < 0x201;
  if (bVar2) {
    iVar4 = *(int *)(this + 0x28);
    iVar3 = iVar4 * 0x2c + *(int *)(this + 0x50);
    *(undefined4 *)pBVar1 = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(pBVar1 + 4) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(pBVar1 + 8) = *(undefined4 *)(iVar3 + 0xc);
    iVar4 = iVar4 * 0x2c + *(int *)(this + 0x50);
    *(undefined4 *)(pBVar1 + 0xc) = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(pBVar1 + 0x10) = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(pBVar1 + 0x14) = *(undefined4 *)(iVar4 + 0x18);
    *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 0x18;
  }
  return bVar2;
}

