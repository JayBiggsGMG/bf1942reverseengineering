/*
 * Program: Battlefield 1942
 * Function: std::iostream::~iostream
 * Entry: 00821a9c
 * Naming: semantic
 */


/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
  *(undefined ***)this = &PTR__iostream_0096835c;
  *(undefined ***)(this + 0xc) = &PTR__iostream_00968384;
  *(undefined ***)(this + 8) = &PTR__iostream_00968370;
  ostream::~ostream((ostream *)(this + 8));
  istream::~istream((istream *)this);
  ios::~ios((ios *)(this + 0xc));
  operator_delete(this);
  return;
}


