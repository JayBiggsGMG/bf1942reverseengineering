/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsNetworkable::init
 * Entry: 0006b03c
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsNetworkable::init(void*) */

undefined8 __thiscall
dice::ref2::world::FireArmsNetworkable::init(FireArmsNetworkable *this,void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  void *pvVar5;
  int iVar6;
  
  *(void **)(this + 0x50) = param_1;
  *(void **)(this + 0x3c) = param_1;
  uVar4 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar4;
  uVar3 = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0xc))
                    (NetworkableBase::mUpdateMemoryPool,0xc0);
  pvVar5 = (void *)___cxa_vec_newinit(uVar3,0x10,0xc,0,0,0);
  *(void **)(this + 0x4c) = pvVar5;
  _memset(pvVar5,0,0xc0);
  if (*(undefined4 **)(this + 0x4c) == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0x50);
    uVar4 = 0;
    if (*(int *)(iVar1 + 0x188) != 0) {
      uVar4 = **(undefined4 **)(iVar1 + 0x184);
    }
    iVar2 = *(int *)(iVar1 + 0x4c);
    iVar6 = -1;
    if (*(int *)(iVar2 + 0x2ac) != -1) {
      iVar6 = *(int *)(iVar1 + 0x188);
    }
    **(undefined4 **)(this + 0x4c) = uVar4;
    *(int *)(*(int *)(this + 0x4c) + 4) = iVar6;
    if (*(int *)(iVar2 + 0x2ac) != -1) {
      *(int *)(*(int *)(this + 0x4c) + 4) = iVar6;
    }
    if (*(int *)(iVar2 + 0x2a0) != -1) {
      **(undefined4 **)(this + 0x4c) = uVar4;
    }
    uVar3 = 1;
  }
  return uVar3;
}


