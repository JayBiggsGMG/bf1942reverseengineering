/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::deleteOStream
 * Entry: 0033e678
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::deleteOStream(dice::meme::OStream*) */

Ref2System * __thiscall
dice::ref2::menu::Ref2System::deleteOStream(Ref2System *this,OStream *param_1)

{
  if (param_1 != (OStream *)0x0) {
    this = (Ref2System *)(**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return this;
}


