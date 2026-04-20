/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::deleteIStream
 * Entry: 0033e640
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::deleteIStream(dice::meme::IStream*) */

Ref2System * __thiscall
dice::ref2::menu::Ref2System::deleteIStream(Ref2System *this,IStream *param_1)

{
  if (param_1 != (IStream *)0x0) {
    this = (Ref2System *)(**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return this;
}


