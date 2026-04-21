/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Wing::Wing
 * Entry: 0004f9a8
 * Naming: semantic
 */


/* dice::ref2::world::Wing::Wing(dice::ref2::world::WingTemplate const*) */

void __thiscall dice::ref2::world::Wing::Wing(Wing *this,WingTemplate *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined ***)this = &PTR_addRef_008f4ad4;
  uVar2 = *(undefined4 *)(param_1 + 500);
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f4b94;
  *(float *)(this + 0x14c) = 0.0;
  *(undefined4 *)(this + 0x150) = uVar1;
  *(undefined4 *)(this + 0x154) = uVar2;
  return;
}


