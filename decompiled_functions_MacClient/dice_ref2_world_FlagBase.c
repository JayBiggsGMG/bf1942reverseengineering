/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FlagBase::FlagBase
 * Entry: 000f0460
 * Naming: semantic
 */


/* dice::ref2::world::FlagBase::FlagBase(dice::ref2::world::FlagBaseTemplate const*) */

void __thiscall dice::ref2::world::FlagBase::FlagBase(FlagBase *this,FlagBaseTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008fdbf4;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fdcb4;
  this[0x110] = (FlagBase)0x1;
  *(undefined4 *)(this + 0x114) = 0;
  (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  return;
}


