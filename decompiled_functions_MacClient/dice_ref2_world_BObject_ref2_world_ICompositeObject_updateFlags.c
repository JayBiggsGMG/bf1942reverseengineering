/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::updateFlags
 * Entry: 0082e23c
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::updateFlags(unsigned int,
   unsigned int) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::updateFlags
          (BObject<dice::ref2::world::ICompositeObject> *this,uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = *(uint *)(this + 4);
  uVar3 = ~(ulonglong)uVar1;
  uVar4 = (longlong)(int)param_1 & uVar3;
  uVar5 = (longlong)(int)param_2 & (ulonglong)uVar1;
  if ((uVar4 != 0) || (uVar5 != 0)) {
    if ((uVar5 & 0x10000) != 0) {
      uVar5 = uVar5 & 0xfffffffffffeffff;
    }
    if ((uVar4 & 8) != 0) {
      uVar4 = uVar3 & ((longlong)(int)param_1 | 0x20U);
    }
    if ((uVar5 & 8) != 0) {
      uVar5 = uVar5 | (ulonglong)uVar1 & 0x20;
    }
    if (((uVar4 & 1) != 0) || ((uVar5 & 1) != 0)) {
      if (((uVar1 & 0x2000000) != 0) && ((uVar1 & 8) == 0)) {
        (**(code **)(*mObjectManagerImpl + 0x68))(mObjectManagerImpl,this);
      }
    }
    if ((uVar4 & 0x800) == 0) {
      if ((uVar5 & 0x800) != 0) {
        (**(code **)(*mObjectManagerImpl + 0x104))(mObjectManagerImpl,this);
      }
    }
    else {
      (**(code **)(*mObjectManagerImpl + 0xf4))(mObjectManagerImpl,this);
    }
    if ((uVar4 & 0x1000) == 0) {
      if ((uVar5 & 0x1000) != 0) {
        (**(code **)(*mObjectManagerImpl + 0xf0))(mObjectManagerImpl,this);
      }
    }
    else {
      (**(code **)(*mObjectManagerImpl + 0xec))(mObjectManagerImpl,this);
    }
    if ((uVar4 & 0x8000) == 0) {
      if ((uVar5 & 0x8000) != 0) {
        (**(code **)(*mObjectManagerImpl + 0xe8))(mObjectManagerImpl,this);
      }
    }
    else {
      (**(code **)(*mObjectManagerImpl + 0xe4))(mObjectManagerImpl,this);
    }
    if ((uVar4 & 0x200) == 0) {
      if ((uVar5 & 0x200) == 0) {
        bVar2 = false;
      }
      else if (((*(uint *)(this + 4) & 0x800) == 0) || ((*(uint *)(this + 4) & 0x2000000) == 0)) {
        bVar2 = false;
      }
      else {
        (**(code **)(*mObjectManagerImpl + 0x104))(mObjectManagerImpl,this);
        bVar2 = true;
      }
    }
    else if (((*(uint *)(this + 4) & 0x800) == 0) || ((*(uint *)(this + 4) & 0x2000000) == 0)) {
      bVar2 = false;
    }
    else {
      (**(code **)(*mObjectManagerImpl + 0x104))(mObjectManagerImpl,this);
      bVar2 = true;
    }
    *(uint *)(this + 4) = (*(uint *)(this + 4) | (uint)uVar4) & ~(uint)uVar5;
    if (bVar2) {
      (**(code **)(*mObjectManagerImpl + 0xf4))(mObjectManagerImpl,this);
    }
  }
  return;
}


