/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Patch::initLightmapBits
 * Entry: 002e06c4
 * Naming: semantic
 */


/* dice::ref2::geom::Patch::initLightmapBits(unsigned int, unsigned int) */

void __thiscall dice::ref2::geom::Patch::initLightmapBits(Patch *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  *(uint *)(this + 0x1c) = param_1;
  *(uint *)(this + 0x20) = param_2;
  uVar1 = ___cxa_vec_new(param_2,8,0,RLEShadowBit::RLEShadowBit,0);
  *(undefined4 *)(this + 0x18) = uVar1;
  pvVar2 = operator_new__(*(int *)(this + 0x20) << 2);
  iVar3 = 0;
  *(void **)(this + 0x24) = pvVar2;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x20); uVar4 = uVar4 + 1) {
    *(undefined4 *)(*(int *)(this + 0x24) + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  return;
}


