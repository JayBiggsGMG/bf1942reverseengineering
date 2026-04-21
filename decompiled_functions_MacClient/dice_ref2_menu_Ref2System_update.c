/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::update
 * Entry: 0033e494
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::update(float) */

void __thiscall dice::ref2::menu::Ref2System::update(Ref2System *this,float param_1)

{
  if (1.0 < param_1) {
    param_1 = 0.0;
  }
  meme::System::update((System *)this,param_1);
  return;
}


