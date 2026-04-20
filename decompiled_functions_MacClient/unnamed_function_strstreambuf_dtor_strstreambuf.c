/*
 * Program: Battlefield 1942
 * Function: std::strstreambuf::~strstreambuf
 * Entry: 007a0c04
 * Naming: semantic
 */


/* std::strstreambuf::~strstreambuf() */

void __thiscall std::strstreambuf::~strstreambuf(strstreambuf *this)

{
  *(undefined ***)this = &PTR__strstreambuf_00950bd8;
  if ((((byte)this[0x30] & 1) != 0) && (((byte)this[0x30] & 8) == 0)) {
    if (*(code **)(this + 0x2c) == (code *)0x0) {
      operator_delete__(*(void **)(this + 4));
    }
    else {
      (**(code **)(this + 0x2c))(*(undefined4 *)(this + 4));
    }
  }
  *(undefined ***)this = &PTR__streambuf_00966b08;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return;
}


