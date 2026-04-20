/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Flare::~Flare
 * Entry: 0008d14c
 * Naming: semantic
 */


/* dice::ref2::world::Flare::~Flare() */

void __thiscall dice::ref2::world::Flare::~Flare(Flare *this)

{
  std::string::~string((string *)(this + 0xc));
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


