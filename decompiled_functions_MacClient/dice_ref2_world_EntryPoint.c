/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EntryPoint::EntryPoint
 * Entry: 00168370
 * Naming: semantic
 */


/* dice::ref2::world::EntryPoint::EntryPoint(dice::ref2::world::EntryPointTemplate const*) */

void __thiscall
dice::ref2::world::EntryPoint::EntryPoint(EntryPoint *this,EntryPointTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_00909714;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009097d4;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00909828;
  *(undefined4 *)(this + 0x110) = 1;
  *(undefined4 *)(this + 0x114) = 0;
  (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  return;
}


