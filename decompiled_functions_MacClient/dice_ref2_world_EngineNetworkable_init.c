/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineNetworkable::init
 * Entry: 00069cd4
 * Naming: semantic
 */


/* dice::ref2::world::EngineNetworkable::init(void*) */

undefined8 __thiscall
dice::ref2::world::EngineNetworkable::init(EngineNetworkable *this,void *param_1)

{
  undefined4 uVar2;
  undefined8 uVar1;
  int iVar3;
  uint uVar4;
  
  *(undefined4 *)(this + 0x4c) = 0;
  *(void **)(this + 0x3c) = param_1;
  *(void **)(this + 0x50) = param_1;
  uVar2 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar1 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x280);
  iVar3 = ___cxa_vec_newinit(uVar1,0x10,0x28,0,0,0);
  *(int *)(this + 0x54) = iVar3;
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar4 = 0;
    iVar3 = 0;
    do {
      _memset((void *)(*(int *)(this + 0x54) + iVar3),0,0x28);
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x28;
    } while (uVar4 < 0x10);
    uVar1 = 1;
  }
  return uVar1;
}


