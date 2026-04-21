// Original: SeatObject
// Cleaned: SeatObject
// Address: 0x083278C0


/* dice::ref2::world::SeatObject::SeatObject(dice::ref2::world::SeatObjectTemplate const*) */

void __thiscall
dice::ref2::world::SeatObject::SeatObject(SeatObject *this,SeatObjectTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ed028;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ed120;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086ed138;
  *(undefined4 *)(this + 0x108) = 1;
  return;
}

