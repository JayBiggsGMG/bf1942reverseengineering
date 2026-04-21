/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::deleteOStream
 * Entry: 0052f824
 * Naming: semantic
 */


/* dice::meme::System::deleteOStream(dice::meme::OStream*) */

System * __thiscall dice::meme::System::deleteOStream(System *this,OStream *param_1)

{
  if (param_1 != (OStream *)0x0) {
    this = (System *)(**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return this;
}


