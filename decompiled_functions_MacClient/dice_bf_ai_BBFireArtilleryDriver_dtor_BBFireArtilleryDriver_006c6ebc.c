/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireArtilleryDriver::~BBFireArtilleryDriver
 * Entry: 006c6ebc
 * Naming: semantic
 */


/* dice::bf::ai::BBFireArtilleryDriver::~BBFireArtilleryDriver() */

void __thiscall
dice::bf::ai::BBFireArtilleryDriver::~BBFireArtilleryDriver(BBFireArtilleryDriver *this)

{
  *(undefined ***)this = &PTR__BBFireArtilleryDriver_00943eb0;
  operator_delete__(*(void **)(this + 8));
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 4))();
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))();
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


