/*
 * Program: Battlefield 1942
 * Function: std::wostream::~wostream
 * Entry: 008a4788
 * Naming: semantic
 */


/* std::wostream::~wostream() */

void __thiscall std::wostream::~wostream(wostream *this)

{
  *(undefined ***)this = &PTR__wostream_0096faf4;
  *(undefined ***)(this + 4) = &PTR__wios_0096fa58;
  ios_base::~ios_base((ios_base *)(this + 4));
  operator_delete(this);
  return;
}


