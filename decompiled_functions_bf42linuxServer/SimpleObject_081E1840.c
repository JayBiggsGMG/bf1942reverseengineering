// Original: ~SimpleObject
// Cleaned: SimpleObject
// Address: 0x081E1840


/* dice::ref2::world::SimpleObject::~SimpleObject() */

void __thiscall dice::ref2::world::SimpleObject::~SimpleObject(SimpleObject *this)

{
  int *piVar1;
  IBase *extraout_EDX;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = *(int **)(this + 0x4c);
  *(undefined ***)this = &PTR_addRef_086d2b28;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d2c14;
  (**(code **)(*piVar1 + 0x70))(piVar1,this);
  (**(code **)(*piVar1 + 0x68))(piVar1,this);
  uVar2 = BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent
                    (bf::ai::IID_IAIObject,extraout_EDX);
  uVar4 = 0;
  uVar3 = bf::ai::IID_IWeapon;
  BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent
            ((uint)uVar2,(IBase *)((ulonglong)uVar2 >> 0x20));
  piVar1 = *(int **)(this + 0xf8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,uVar3,uVar4);
  }
  unregisterPortals(this);
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd648;
  *(undefined ***)(this + 0x6c) = &PTR___cxa_pure_virtual_086cd714;
  BObject<dice::ref2::world::IPlayerObject>::~BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}

