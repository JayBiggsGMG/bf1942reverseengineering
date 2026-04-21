// Original: Emitter
// Cleaned: Emitter
// Address: 0x081E9CB0


/* dice::ref2::world::Emitter::Emitter(dice::ref2::world::EmitterTemplate const*) */

void __thiscall dice::ref2::world::Emitter::Emitter(Emitter *this,EmitterTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d3348;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d3434;
  *(undefined4 *)(this + 0x104) = 0xbf800000;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,1,0);
  return;
}

