/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlags
 * Entry: 0082fac4
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlags(unsigned
   int, unsigned int) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlags
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,uint param_1,uint param_2)

{
  int *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  BObject<dice::ref2::world::ICompositeObject>::updateFlags
            ((BObject<dice::ref2::world::ICompositeObject> *)this,param_1 & 0xffa6f7e7,
             param_2 & 0xfffef7e7);
  uVar2 = (longlong)(int)param_1 & ~(ulonglong)*(uint *)(this + 4);
  uVar3 = (longlong)(int)param_2 & (ulonglong)*(uint *)(this + 4);
  if ((uVar2 != 0) || (uVar3 != 0)) {
    if ((uVar2 & 0x100000) != 0) {
      if (*(int *)(this + 0x50) == 0) {
        uVar2 = uVar2 & 0xffefffff;
      }
      (**(code **)(*(int *)this + 0xd8))(this,0x100000,0);
    }
    if ((uVar2 & 0x80000) != 0) {
      piVar1 = *(int **)(this + 0x50);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x24))(piVar1,0x80000,0);
      }
    }
    if ((uVar2 & 0x400000) != 0) {
      (**(code **)(*(int *)this + 0xd8))(this,0x400000,0);
      if ((*(int *)(this + 0x50) == 0) && ((*(uint *)(this + 4) & 8) == 0)) {
        (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0x68))
                  (BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,this);
      }
    }
    if ((uVar2 & 8) == 0) {
      if ((uVar3 & 8) != 0) {
        uVar3 = uVar3 | (ulonglong)*(uint *)(this + 4) & 0x20;
        (**(code **)(*(int *)this + 0xd8))(this,0,0x10);
      }
    }
    else {
      uVar2 = uVar2 | ~(ulonglong)*(uint *)(this + 4) & 0x20;
      (**(code **)(*(int *)this + 0xd8))(this,0x10,0);
    }
    if ((uVar2 & 0x10) == 0) {
      if (((uVar3 & 0x10) != 0) && ((*(uint *)(this + 4) & 8) == 0)) {
        uVar3 = uVar3 | (ulonglong)*(uint *)(this + 4) & 0x20;
        (**(code **)(*(int *)this + 0xd8))(this,0,0x10);
      }
    }
    else {
      uVar2 = uVar2 | ~(ulonglong)*(uint *)(this + 4) & 0x20;
      (**(code **)(*(int *)this + 0xd8))(this,0x10,0);
    }
    uVar4 = (uint)uVar3;
    if (*(int *)(this + 0x50) == 0) {
      if ((uVar2 & 0x800) == 0) {
        if ((uVar3 & 0x800) != 0) {
          (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0x104))
                    (BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,this);
        }
      }
      else {
        (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0xf4))
                  (BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,this);
      }
    }
    if ((uVar3 & 0x10000) == 0) {
      if ((uVar2 & 0x10000) != 0) {
        *(uint *)(this + 4) = *(uint *)(this + 4) | 0x100000;
        (**(code **)(*(int *)this + 0x38))(this);
      }
    }
    else if (*(int *)(this + 0x50) == 0) {
      uVar4 = uVar4 & 0xfffeffff;
    }
    else {
      *(uint *)(this + 4) = *(uint *)(this + 4) | 0x100000;
      (**(code **)(*(int *)this + 0x6c))(this);
    }
    *(uint *)(this + 4) = (*(uint *)(this + 4) | (uint)uVar2) & ~uVar4;
  }
  return;
}


