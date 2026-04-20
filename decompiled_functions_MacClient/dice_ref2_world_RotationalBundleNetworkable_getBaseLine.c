/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleNetworkable::getBaseLine
 * Entry: 00075264
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleNetworkable::getBaseLine(dice::ref2::io::BaseLineData&) */

undefined8 __thiscall
dice::ref2::world::RotationalBundleNetworkable::getBaseLine
          (RotationalBundleNetworkable *this,BaseLineData *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  BaseLineData *pBVar4;
  
  pBVar4 = param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2;
  if (0x200 < *(ushort *)(param_1 + 0x400) + 0x18) {
    return 0;
  }
  iVar3 = *(int *)(this + 0x28);
  iVar2 = *(int *)(this + 0x50) + iVar3 * 0x2c;
  uVar1 = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)pBVar4 = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(pBVar4 + 4) = uVar1;
  *(undefined4 *)(pBVar4 + 8) = *(undefined4 *)(iVar2 + 0xc);
  iVar3 = *(int *)(this + 0x50) + iVar3 * 0x2c;
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(pBVar4 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(pBVar4 + 0x10) = uVar1;
  *(undefined4 *)(pBVar4 + 0x14) = *(undefined4 *)(iVar3 + 0x18);
  *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 0x18;
  return 1;
}


