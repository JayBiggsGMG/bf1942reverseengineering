/*
 * Program: Battlefield 1942
 * Function: std::wistream::~wistream
 * Entry: 008a4850
 * Naming: semantic
 */


/* std::wistream::~wistream() */

void __thiscall std::wistream::~wistream(wistream *this)

{
  *(undefined ***)this = &PTR__wistream_0096fb1c;
  *(undefined ***)(this + 8) = &PTR__wios_0096fa58;
  ios_base::~ios_base((ios_base *)(this + 8));
  operator_delete(this);
  return;
}


