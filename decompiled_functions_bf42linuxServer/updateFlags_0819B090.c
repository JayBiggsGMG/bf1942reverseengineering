// Original: updateFlags
// Cleaned: updateFlags
// Address: 0x0819B090


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlags(unsigned
   int, unsigned int) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlags
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  BObject<dice::ref2::world::ICompositeObject>::updateFlags
            ((BObject<dice::ref2::world::ICompositeObject> *)this,param_1 & 0xffa6f7e7,
             param_2 & 0xfffef7e7);
  uVar4 = param_2 & *(uint *)(this + 4);
  uVar3 = param_1 & (*(uint *)(this + 4) ^ 0xffffffff);
  if ((uVar3 == 0) && (uVar4 == 0)) {
    return;
  }
  uVar5 = extraout_ECX;
  iVar2 = extraout_EDX;
  if ((uVar3 & 0x100000) != 0) {
    if (*(int *)(this + 0x50) == 0) {
      uVar3 = uVar3 & 0xffefffff;
    }
    (**(code **)(*(int *)this + 0xc0))(this,0x100000,0,*(int *)(this + 0x50));
    uVar5 = extraout_ECX_00;
    iVar2 = extraout_EDX_00;
  }
  if (((uVar3 & 0x80000) != 0) && (*(int **)(this + 0x50) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 0x50) + 0x2c))(*(undefined4 *)(this + 0x50),0x80000,0,uVar5);
    uVar5 = extraout_ECX_05;
    iVar2 = extraout_EDX_04;
  }
  if ((uVar3 & 0x400000) != 0) {
    uVar6 = (**(code **)(*(int *)this + 0xc0))(this,0x400000,0,uVar5);
    iVar2 = *(int *)(this + 0x50);
    uVar5 = extraout_ECX_03;
    if ((iVar2 == 0) && (((byte)this[4] & 8) == 0)) {
      (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0x68))
                (BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,this,uVar6,uVar6);
      uVar5 = extraout_ECX_04;
      iVar2 = extraout_EDX_03;
    }
  }
  if ((uVar3 & 8) == 0) {
    if ((uVar4 & 8) != 0) {
      uVar1 = *(uint *)(this + 4) & 0x20;
      uVar4 = uVar4 | uVar1;
      iVar2 = *(int *)this;
      uVar6 = 0x10;
      uVar5 = 0;
      goto LAB_0819b235;
    }
  }
  else {
    uVar1 = (*(uint *)(this + 4) ^ 0xffffffff) & 0x20;
    uVar3 = uVar3 | uVar1;
    iVar2 = *(int *)this;
    uVar6 = 0;
    uVar5 = 0x10;
LAB_0819b235:
    (**(code **)(iVar2 + 0xc0))(this,uVar5,uVar6,uVar1);
    uVar5 = extraout_ECX_02;
    iVar2 = extraout_EDX_02;
  }
  if ((uVar3 & 0x10) == 0) {
    if (((uVar4 & 0x10) == 0) || ((*(uint *)(this + 4) & 8) != 0)) goto LAB_0819b151;
    uVar1 = *(uint *)(this + 4) & 0x20;
    uVar4 = uVar4 | uVar1;
    iVar2 = *(int *)this;
    uVar6 = 0x10;
    uVar5 = 0;
  }
  else {
    uVar1 = (*(uint *)(this + 4) ^ 0xffffffff) & 0x20;
    uVar3 = uVar3 | uVar1;
    iVar2 = *(int *)this;
    uVar6 = 0;
    uVar5 = 0x10;
  }
  (**(code **)(iVar2 + 0xc0))(this,uVar5,uVar6,uVar1);
  uVar5 = extraout_ECX_01;
  iVar2 = extraout_EDX_01;
LAB_0819b151:
  if (*(int *)(this + 0x50) == 0) {
    if ((uVar3 & 0x800) == 0) {
      if ((uVar4 & 0x800) != 0) {
        (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0x104))
                  (BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,this,iVar2,iVar2
                  );
      }
    }
    else {
      (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0xf4))
                (BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,this,uVar5,uVar5);
    }
  }
  if ((uVar4 & 0x10000) == 0) {
    if ((uVar3 & 0x10000) != 0) {
      *(uint *)(this + 4) = *(uint *)(this + 4) | 0x100000;
      (**(code **)(*(int *)this + 0x40))(this);
    }
  }
  else if (*(int *)(this + 0x50) == 0) {
    uVar4 = uVar4 & 0xfffeffff;
  }
  else {
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x100000;
    (**(code **)(*(int *)this + 0x74))(this);
  }
  *(uint *)(this + 4) = (uVar3 | *(uint *)(this + 4)) & (uVar4 ^ 0xffffffff);
  return;
}

