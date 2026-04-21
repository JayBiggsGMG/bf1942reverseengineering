// Original: PlayerObject
// Cleaned: PlayerObject
// Address: 0x081978C0


/* dice::ref2::world::PlayerObject::PlayerObject(dice::ref2::world::IObjectTemplate const*) */

void __thiscall
dice::ref2::world::PlayerObject::PlayerObject(PlayerObject *this,IObjectTemplate *param_1)

{
  BPlayerObject<dice::ref2::world::IPlayerObject>::BPlayerObject
            ((BPlayerObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  *(undefined ***)this = &PTR_addRef_086cd448;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086cd528;
  *(undefined4 *)(this + 0xe4) = 1;
  return;
}

