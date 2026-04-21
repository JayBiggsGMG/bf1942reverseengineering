/*
 * Program: Battlefield 1942
 * Function: std::istream::~istream
 * Entry: 00801dc0
 * Naming: semantic
 */


/* std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
  *(undefined ***)this = &PTR__istream_0096739c;
  *(undefined ***)(this + 8) = &PTR__ios_00966b48;
  ios_base::~ios_base((ios_base *)(this + 8));
  operator_delete(this);
  return;
}


