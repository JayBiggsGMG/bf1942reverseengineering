// Original: SonarObject
// Cleaned: SonarObject
// Address: 0x08328A30


/* dice::ref2::world::SonarObject::SonarObject(dice::ref2::world::SonarObjectTemplate const*) */

void __thiscall
dice::ref2::world::SonarObject::SonarObject(SonarObject *this,SonarObjectTemplate *param_1)

{
  int *piVar1;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ed2e8;
  *(SonarObjectTemplate **)(this + 0x104) = param_1;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ed3d4;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0,0x1002);
  piVar1 = *(int **)(this + 0xf8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1);
  }
  return;
}

