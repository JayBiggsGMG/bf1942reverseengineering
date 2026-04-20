/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointNetworkable::init
 * Entry: 000694c8
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointNetworkable::init(void*) */

bool __thiscall
dice::ref2::world::ControlPointNetworkable::init(ControlPointNetworkable *this,void *param_1)

{
  undefined4 uVar2;
  undefined8 uVar1;
  undefined4 *puVar3;
  
  *(void **)(this + 0x3c) = param_1;
  uVar2 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar2;
  *(void **)(this + 0x50) = param_1;
  uVar1 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x80);
  puVar3 = (undefined4 *)___cxa_vec_newinit(uVar1,0x10,8,0,0,0);
  *(undefined4 **)(this + 0x4c) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(*(int *)(this + 0x50) + 0x17c);
    *(undefined1 *)(*(int *)(this + 0x4c) + 4) = *(undefined1 *)(*(int *)(this + 0x50) + 0x180);
  }
  return puVar3 != (undefined4 *)0x0;
}


