/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringNetworkable::init
 * Entry: 0007a454
 * Naming: semantic
 */


/* dice::ref2::world::SpringNetworkable::init(void*) */

bool __thiscall dice::ref2::world::SpringNetworkable::init(SpringNetworkable *this,void *param_1)

{
  undefined4 uVar2;
  undefined8 uVar1;
  int iVar3;
  undefined1 auStack_20 [32];
  
  *(void **)(this + 0x3c) = param_1;
  uVar2 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar1 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x240);
  iVar3 = ___cxa_vec_newinit(uVar1,0x10,0x24,0,UPDATE::UPDATE,0);
  *(int *)(this + 0x4c) = iVar3;
  if (iVar3 != 0) {
    (**(code **)(*(int *)this + 0x14))(this,auStack_20);
  }
  return iVar3 != 0;
}


