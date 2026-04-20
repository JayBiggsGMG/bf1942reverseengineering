/*
 * Program: Battlefield 1942
 * Function: std::wstreambuf::~wstreambuf
 * Entry: 008a4b54
 * Naming: semantic
 */


/* std::wstreambuf::~wstreambuf() */

void __thiscall std::wstreambuf::~wstreambuf(wstreambuf *this)

{
  *(undefined ***)this = &PTR__wstreambuf_0096fa18;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return;
}


