/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SonarObject::SonarObject
 * Entry: 0015e68c
 * Naming: semantic
 */


/* dice::ref2::world::SonarObject::SonarObject(dice::ref2::world::SonarObjectTemplate const*) */

void __thiscall
dice::ref2::world::SonarObject::SonarObject(SonarObject *this,SonarObjectTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_00908e80;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00908f40;
  *(SonarObjectTemplate **)(this + 0x10c) = param_1;
  *(float *)(this + 0x110) = 0.0;
  *(float *)(this + 0x114) = 0.0;
  (**(code **)(*(int *)this + 0x24))(this,0,0x1002);
  if (*(int **)(this + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x100) + 0x18))();
  }
  return;
}


