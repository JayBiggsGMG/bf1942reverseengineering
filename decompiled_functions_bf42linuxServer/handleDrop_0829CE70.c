// Original: handleDrop
// Cleaned: handleDrop
// Address: 0x0829CE70


/* non-virtual thunk to dice::ref2::world::Item::handleDrop(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Item::handleDrop(Item *this,IPlayer *param_1,IPlayerObject *param_2)

{
  IPlayer *in_EAX;
  
  handleDrop(in_EAX,(IPlayerObject *)(this + -0x104));
  return;
}

