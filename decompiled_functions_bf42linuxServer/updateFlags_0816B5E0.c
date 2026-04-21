// Original: updateFlags
// Cleaned: updateFlags
// Address: 0x0816B5E0


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags(unsigned int,
   unsigned int) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this,uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  BObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BObject<dice::ref2::world::IPlayerObject> *)this,param_1 & 0xffa6f7e7,
             param_2 & 0xfffef7e7);
  uVar5 = param_2 & *(uint *)(this + 4);
  uVar1 = *(uint *)(this + 4) ^ 0xffffffff;
  uVar4 = param_1 & uVar1;
  if ((uVar4 == 0) && (uVar5 == 0)) {
    return;
  }
  uVar3 = extraout_ECX;
  if ((uVar4 & 0x100000) != 0) {
    if (*(int *)(this + 0x50) == 0) {
      uVar4 = uVar4 & 0xffefffff;
    }
    uVar1 = (**(code **)(*(int *)this + 0xc0))(this,0x100000,0,*(int *)(this + 0x50));
    uVar3 = extraout_ECX_00;
  }
  if ((uVar4 & 0x80000) != 0) {
    uVar1 = 0;
    if (*(int **)(this + 0x50) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)(this + 0x50) + 0x2c))
                        (*(undefined4 *)(this + 0x50),0x80000,0,uVar3);
      uVar3 = extraout_ECX_04;
    }
  }
  if ((uVar4 & 0x400000) != 0) {
    (**(code **)(*(int *)this + 0xc0))(this,0x400000,0,uVar1);
    uVar1 = *(uint *)(this + 0x50);
    uVar3 = extraout_ECX_02;
    if ((uVar1 == 0) && (((byte)this[4] & 8) == 0)) {
      uVar1 = (**(code **)(*BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl + 0x68))
                        (BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl,this,0,0);
      uVar3 = extraout_ECX_03;
    }
  }
  if ((uVar4 & 8) == 0) {
    if ((uVar5 & 8) != 0) {
      uVar1 = *(uint *)(this + 4) & 0x20;
      uVar5 = uVar5 | uVar1;
      iVar2 = *(int *)this;
      uVar7 = 0x10;
      uVar6 = 0;
      goto LAB_0816b785;
    }
  }
  else {
    uVar1 = (*(uint *)(this + 4) ^ 0xffffffff) & 0x20;
    uVar4 = uVar4 | uVar1;
    iVar2 = *(int *)this;
    uVar7 = 0;
    uVar6 = 0x10;
LAB_0816b785:
    uVar1 = (**(code **)(iVar2 + 0xc0))(this,uVar6,uVar7,uVar1);
    uVar3 = extraout_ECX_01;
  }
  if ((uVar4 & 0x10) == 0) {
    if (((uVar5 & 0x10) == 0) || (uVar1 = *(uint *)(this + 4), (uVar1 & 8) != 0)) goto LAB_0816b6a1;
    uVar5 = uVar5 | uVar1 & 0x20;
    iVar2 = *(int *)this;
    uVar7 = 0x10;
    uVar6 = 0;
  }
  else {
    uVar3 = (*(uint *)(this + 4) ^ 0xffffffff) & 0x20;
    uVar4 = uVar4 | uVar3;
    iVar2 = *(int *)this;
    uVar7 = 0;
    uVar6 = 0x10;
  }
  uVar1 = (**(code **)(iVar2 + 0xc0))(this,uVar6,uVar7,uVar3);
LAB_0816b6a1:
  if (*(int *)(this + 0x50) == 0) {
    if ((uVar4 & 0x800) == 0) {
      if ((uVar5 & 0x800) != 0) {
        (**(code **)(*BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl + 0x104))
                  (BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl,this,uVar1,uVar1);
      }
    }
    else {
      (**(code **)(*BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl + 0xf4))
                (BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl,this,uVar1,uVar1);
    }
  }
  if ((uVar5 & 0x10000) == 0) {
    if ((uVar4 & 0x10000) != 0) {
      *(uint *)(this + 4) = *(uint *)(this + 4) | 0x100000;
      (**(code **)(*(int *)this + 0x40))(this);
    }
  }
  else if (*(int *)(this + 0x50) == 0) {
    uVar5 = uVar5 & 0xfffeffff;
  }
  else {
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x100000;
    (**(code **)(*(int *)this + 0x74))(this);
  }
  *(uint *)(this + 4) = (uVar4 | *(uint *)(this + 4)) & (uVar5 ^ 0xffffffff);
  return;
}

