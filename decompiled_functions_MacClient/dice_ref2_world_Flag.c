/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Flag::Flag
 * Entry: 000efad0
 * Naming: semantic
 */


/* dice::ref2::world::Flag::Flag(dice::ref2::world::FlagTemplate const*) */

void __thiscall dice::ref2::world::Flag::Flag(Flag *this,FlagTemplate *param_1)

{
  undefined4 uVar1;
  
  Item::Item((Item *)this,(ItemTemplate *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined ***)this = &PTR_addRef_008fda80;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fdb40;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fdbb8;
  *(undefined4 *)(this + 0x124) = uVar1;
  *(undefined4 *)(this + 0x128) = 0;
  (**(code **)(*(int *)this + 0x24))(this,0x1008,0);
  return;
}


