/*
 * Program: Battlefield 1942
 * Function: std::streambuf::~streambuf
 * Entry: 007f22c0
 * Naming: semantic
 */


/* std::streambuf::~streambuf() */

void __thiscall std::streambuf::~streambuf(streambuf *this)

{
  *(undefined ***)this = &PTR__streambuf_00966b08;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return;
}


