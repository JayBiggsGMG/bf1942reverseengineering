/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObject::exit
 * Entry: 0015df6c
 * Naming: semantic
 */


/* dice::ref2::world::SeatObject::exit() */

void __thiscall dice::ref2::world::SeatObject::exit(SeatObject *this)

{
  if (*(int *)(this + 0x114) != 0) {
    (**(code **)(*(int *)this + 0x7c))();
    (**(code **)(**(int **)(this + 0x114) + 0x24))(*(int **)(this + 0x114),0,1);
  }
  return;
}


