// Original: updateFlags
// Cleaned: updateFlags
// Address: 0x0816BCF0


/* dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::updateFlags(unsigned int, unsigned
   int) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::updateFlags
          (BObject<dice::ref2::world::IPlayerObject> *this,uint param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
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
    if ((char)uVar2 != '\0') goto LAB_0816bd54;
  }
  else {
LAB_0816bd54:
    uVar8 = CONCAT44(uVar5,uVar2) & 0x2000008ffffffff;
    if ((uVar5 & 0x2000008) == 0x2000000) {
      uVar8 = (**(code **)(*mObjectManagerImpl + 0x68))(mObjectManagerImpl,this,uVar2,uVar2);
      in_ECX = extraout_ECX;
    }
  }
  uVar4 = (undefined4)(uVar8 >> 0x20);
  uVar3 = (undefined4)uVar8;
  if ((uVar7 & 0x800) == 0) {
    if ((uVar6 & 0x800) != 0) {
      uVar3 = (**(code **)(*mObjectManagerImpl + 0x104))(mObjectManagerImpl,this,uVar4,uVar4);
    }
  }
  else {
    uVar3 = (**(code **)(*mObjectManagerImpl + 0xf4))(mObjectManagerImpl,this,in_ECX,in_ECX);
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
    cVar1 = '\0';
  }
  else {
    uVar5 = *(uint *)(this + 4);
    if ((uVar5 & 0x2000800) != 0x2000800) {
      cVar1 = '\0';
      goto LAB_0816bdc7;
    }
    (**(code **)(*mObjectManagerImpl + 0x104))(mObjectManagerImpl,this,0x2000800,0x2000800);
    cVar1 = '\x01';
  }
  uVar5 = *(uint *)(this + 4);
LAB_0816bdc7:
  *(uint *)(this + 4) = (uVar5 | uVar7) & (uVar6 ^ 0xffffffff);
  if (cVar1 != '\0') {
    (**(code **)(*mObjectManagerImpl + 0xf4))(mObjectManagerImpl,this,cVar1,cVar1);
  }
  return;
}

