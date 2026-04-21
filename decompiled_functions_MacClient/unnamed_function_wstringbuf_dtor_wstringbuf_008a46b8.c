/*
 * Program: Battlefield 1942
 * Function: std::wstringbuf::~wstringbuf
 * Entry: 008a46b8
 * Naming: semantic
 */


/* std::wstringbuf::~wstringbuf() */

void __thiscall std::wstringbuf::~wstringbuf(wstringbuf *this)

{
  *(undefined ***)this = &PTR__wstringbuf_0096f9d8;
  wstring::~wstring((wstring *)(this + 0x2c));
  *(undefined ***)this = &PTR__wstreambuf_0096fa18;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return;
}


