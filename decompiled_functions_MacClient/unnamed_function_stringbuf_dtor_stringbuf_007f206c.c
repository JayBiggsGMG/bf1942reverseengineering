/*
 * Program: Battlefield 1942
 * Function: std::stringbuf::~stringbuf
 * Entry: 007f206c
 * Naming: semantic
 */


/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined ***)this = &PTR__stringbuf_00966ac8;
  string::~string((string *)(this + 0x2c));
  *(undefined ***)this = &PTR__streambuf_00966b08;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return;
}


