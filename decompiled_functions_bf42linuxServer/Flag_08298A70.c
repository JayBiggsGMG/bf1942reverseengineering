// Original: Flag
// Cleaned: Flag
// Address: 0x08298A70


/* dice::ref2::world::Flag::Flag(dice::ref2::world::FlagTemplate const*) */

void __thiscall dice::ref2::world::Flag::Flag(Flag *this,FlagTemplate *param_1)

{
  Item::Item((Item *)this,(ItemTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086dedc8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086deee8;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086def00;
  *(undefined4 *)(this + 0x11c) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(this + 0x120) = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1008,0);
  return;
}

