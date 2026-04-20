/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatReadStream::clone
 * Entry: 0028a670
 * Naming: semantic
 */


/* dice::ref2::io::FlatReadStream::clone() */

void __thiscall dice::ref2::io::FlatReadStream::clone(FlatReadStream *this)

{
  FlatReadStream *this_00;
  
  this_00 = operator_new(0x20);
  if (this_00 != (FlatReadStream *)0x0) {
    FlatReadStream(this_00,this);
  }
  (**(code **)(*(int *)this_00 + 8))(this_00,0x6317c8fe);
  return;
}


