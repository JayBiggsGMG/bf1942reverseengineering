/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::clone
 * Entry: 0028b014
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::clone() */

void __thiscall dice::ref2::io::FlatLZOReadStream::clone(FlatLZOReadStream *this)

{
  FlatLZOReadStream *this_00;
  
  this_00 = operator_new(0x54);
  if (this_00 != (FlatLZOReadStream *)0x0) {
    FlatLZOReadStream(this_00,this);
  }
  (**(code **)(*(int *)this_00 + 8))(this_00,0x6317c8fe);
  return;
}


