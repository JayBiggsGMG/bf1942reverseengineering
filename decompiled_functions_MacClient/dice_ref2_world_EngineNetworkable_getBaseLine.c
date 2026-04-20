/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineNetworkable::getBaseLine
 * Entry: 00069c58
 * Naming: semantic
 */


/* dice::ref2::world::EngineNetworkable::getBaseLine(dice::ref2::io::BaseLineData&) */

undefined8 __thiscall
dice::ref2::world::EngineNetworkable::getBaseLine(EngineNetworkable *this,BaseLineData *param_1)

{
  int iVar1;
  BaseLineData *pBVar2;
  
  pBVar2 = param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2;
  if (0x200 < *(ushort *)(param_1 + 0x400) + 0x10) {
    return 0;
  }
  iVar1 = *(int *)(this + 0x28) * 0x28;
  *(undefined4 *)pBVar2 = *(undefined4 *)(*(int *)(this + 0x54) + iVar1 + 0x14);
  *(undefined4 *)(pBVar2 + 4) = *(undefined4 *)(*(int *)(this + 0x54) + iVar1 + 0x18);
  *(undefined4 *)(pBVar2 + 8) = *(undefined4 *)(*(int *)(this + 0x54) + iVar1 + 0x20);
  *(undefined4 *)(pBVar2 + 0xc) = *(undefined4 *)(*(int *)(this + 0x54) + iVar1 + 0x24);
  *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 0x10;
  return 1;
}


