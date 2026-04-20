// Original: exit
// Cleaned: exit
// Address: 0x08327B10


/* dice::ref2::world::SeatObject::exit() */

void __thiscall dice::ref2::world::SeatObject::exit(SeatObject *this,int __status)

{
  if (*(int *)(this + 0x10c) != 0) {
    (**(code **)(*(int *)this + 0x84))(this,*(int *)(this + 0x10c));
    (**(code **)(**(int **)(this + 0x10c) + 0x2c))(*(undefined4 *)(this + 0x10c),0,1);
  }
  return;
}

