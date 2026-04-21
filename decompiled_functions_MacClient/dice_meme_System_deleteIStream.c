/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::deleteIStream
 * Entry: 0052f7ec
 * Naming: semantic
 */


/* dice::meme::System::deleteIStream(dice::meme::IStream*) */

System * __thiscall dice::meme::System::deleteIStream(System *this,IStream *param_1)

{
  if (param_1 != (IStream *)0x0) {
    this = (System *)(**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return this;
}


