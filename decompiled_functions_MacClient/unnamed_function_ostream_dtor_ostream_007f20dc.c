/*
 * Program: Battlefield 1942
 * Function: std::ostream::~ostream
 * Entry: 007f20dc
 * Naming: semantic
 */


/* std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
  *(undefined ***)this = &PTR__ostream_00966ba4;
  *(undefined ***)(this + 4) = &PTR__ios_00966b48;
  ios_base::~ios_base((ios_base *)(this + 4));
  return;
}


