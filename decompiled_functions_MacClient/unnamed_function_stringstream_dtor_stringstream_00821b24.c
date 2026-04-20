/*
 * Program: Battlefield 1942
 * Function: std::stringstream::~stringstream
 * Entry: 00821b24
 * Naming: semantic
 */


/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  *(undefined ***)this = &PTR__stringstream_00968290;
  *(undefined ***)(this + 0x44) = &PTR__stringstream_009682b8;
  *(undefined ***)(this + 8) = &PTR__stringstream_009682a4;
  stringbuf::~stringbuf((stringbuf *)(this + 0xc));
  iostream::~iostream((iostream *)this);
  ios::~ios((ios *)(this + 0x44));
  operator_delete(this);
  return;
}


