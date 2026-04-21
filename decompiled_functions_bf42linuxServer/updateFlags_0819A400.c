// Original: updateFlags
// Cleaned: updateFlags
// Address: 0x0819A400


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::updateFlags(unsigned int,
   unsigned int) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::updateFlags
          (BObject<dice::ref2::world::ICompositeObject> *this,uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar5 = *(uint *)(this + 4);
  uVar6 = param_2 & uVar5;
  uVar7 = param_1 & (uVar5 ^ 0xffffffff);
  if ((uVar7 == 0) && (uVar6 == 0)) {
    return;
  }
  if ((uVar6 & 0x10000) != 0) {
    uVar6 = uVar6 & 0xfffeffff;
  }
  if ((uVar7 & 8) != 0) {
    uVar7 = (uVar5 ^ 0xffffffff) & (param_1 | 0x20);
  }
  if ((uVar6 & 8) != 0) {
    uVar6 = uVar6 | uVar5 & 0x20;
  }
  uVar2 = uVar7 & 1;
  if ((char)uVar2 == '\0') {
    uVar2 = uVar6 & 1;
    uVar8 = CONCAT44(uVar5,uVar6) & 0xffffffff00000001;
    if ((char)uVar2 != '\0') goto LAB_0819a464;
  }
  else {
LAB_0819a464:
    uVar8 = CONCAT44(uVar5,uVar2) & 0x2000008ffffffff;
    if ((uVar5 & 0x2000008) == 0x2000000) {
      uVar8 = (**(code **)(*mObjectManagerImpl + 0x68))(mObjectManagerImpl,this);
    }
  }
  uVar4 = (undefined4)(uVar8 >> 0x20);
  uVar3 = (undefined4)uVar8;
  if ((uVar7 & 0x800) == 0) {
    if ((uVar6 & 0x800) != 0) {
      uVar3 = (**(code **)(*mObjectManagerImpl + 0x104))(mObjectManagerImpl,this,uVar3,uVar3);
    }
  }
  else {
    uVar3 = (**(code **)(*mObjectManagerImpl + 0xf4))(mObjectManagerImpl,this,uVar4,uVar4);
  }
  if ((uVar7 & 0x1000) == 0) {
    if ((uVar6 & 0x1000) != 0) {
      uVar3 = (**(code **)(*mObjectManagerImpl + 0xf0))(mObjectManagerImpl,this,uVar3,uVar3);
    }
  }
  else {
    uVar3 = (**(code **)(*mObjectManagerImpl + 0xec))(mObjectManagerImpl,this,uVar3,uVar3);
  }
  if ((short)uVar7 < 0) {
    (**(code **)(*mObjectManagerImpl + 0xe4))(mObjectManagerImpl,this,uVar3,uVar3);
  }
  else if ((short)uVar6 < 0) {
    (**(code **)(*mObjectManagerImpl + 0xe8))(mObjectManagerImpl,this,uVar3,uVar3);
  }
  if (((uVar7 & 0x200) == 0) && ((uVar6 & 0x200) == 0)) {
    bVar1 = false;
  }
  else {
    uVar5 = *(uint *)(this + 4);
    if ((uVar5 & 0x2000800) != 0x2000800) {
      bVar1 = false;
      goto LAB_0819a4d7;
    }
    (**(code **)(*mObjectManagerImpl + 0x104))(mObjectManagerImpl,this,0x2000800,0x2000800);
    bVar1 = true;
  }
  uVar5 = *(uint *)(this + 4);
LAB_0819a4d7:
  uVar6 = uVar6 ^ 0xffffffff;
  *(uint *)(this + 4) = (uVar5 | uVar7) & uVar6;
  if (bVar1) {
    (**(code **)(*mObjectManagerImpl + 0xf4))(mObjectManagerImpl,this,uVar6,uVar6);
  }
  return;
}

