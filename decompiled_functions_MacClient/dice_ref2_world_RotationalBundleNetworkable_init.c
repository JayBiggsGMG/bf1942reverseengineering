/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleNetworkable::init
 * Entry: 000752e0
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleNetworkable::init(void*) */

undefined8 __thiscall
dice::ref2::world::RotationalBundleNetworkable::init
          (RotationalBundleNetworkable *this,void *param_1)

{
  RotationalBundleTemplate *this_00;
  int iVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  char cVar5;
  
  *(void **)(this + 0x3c) = param_1;
  uVar3 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar3;
  uVar2 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0x2c0);
  iVar4 = ___cxa_vec_newinit(uVar2,0x10,0x2c,0,UPDATE::UPDATE,0);
  *(int *)(this + 0x50) = iVar4;
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(this + 0x4c) = 0;
    this_00 = *(RotationalBundleTemplate **)(*(int *)(this + 0x3c) + 0x4c);
    iVar4 = RotationalBundleTemplate::getInputToYaw(this_00);
    if ((iVar4 != 0x37) &&
       (*(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 1,
       this_00[0x1e4] == (RotationalBundleTemplate)0x0)) {
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 8;
    }
    iVar4 = RotationalBundleTemplate::getInputToPitch(this_00);
    if ((iVar4 != 0x37) &&
       (*(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 2,
       this_00[0x1e4] == (RotationalBundleTemplate)0x0)) {
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x10;
    }
    iVar4 = RotationalBundleTemplate::getInputToRoll(this_00);
    if (iVar4 != 0x37) {
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 4;
      if (this_00[0x1e4] == (RotationalBundleTemplate)0x0) {
        *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x20;
      }
    }
    cVar5 = RotationalBundleTemplate::getRememberExcessInput(this_00);
    if (cVar5 != '\0') {
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x40;
    }
    iVar4 = *(int *)(this + 0x3c);
    uVar2 = 1;
    iVar1 = *(int *)(this + 0x50);
    uVar3 = *(undefined4 *)(iVar4 + 0x110);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar4 + 0x10c);
    *(undefined4 *)(iVar1 + 0x14) = uVar3;
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar4 + 0x114);
    iVar4 = *(int *)(this + 0x3c);
    iVar1 = *(int *)(this + 0x50);
    uVar3 = *(undefined4 *)(iVar4 + 0x11c);
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar4 + 0x118);
    *(undefined4 *)(iVar1 + 8) = uVar3;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar4 + 0x120);
    *(undefined4 *)(*(int *)(this + 0x50) + 0x1c) = *(undefined4 *)(*(int *)(this + 0x3c) + 0x134);
  }
  return uVar2;
}


