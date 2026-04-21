// Original: FlagBase
// Cleaned: FlagBase
// Address: 0x08299B50


/* dice::ref2::world::FlagBase::FlagBase(dice::ref2::world::FlagBaseTemplate const*) */

void __thiscall dice::ref2::world::FlagBase::FlagBase(FlagBase *this,FlagBaseTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086df188;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086df274;
  this[0x108] = (FlagBase)0x1;
  *(undefined4 *)(this + 0x10c) = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  return;
}

