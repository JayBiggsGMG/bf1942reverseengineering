/*
 * Program: Battlefield 1942
 * Function: std::ostringstream::~ostringstream
 * Entry: 007f2184
 * Naming: semantic
 */


/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  *(undefined ***)this = &PTR__ostringstream_00966a6c;
  *(undefined ***)(this + 0x3c) = &PTR__ostringstream_00966a80;
  *(undefined ***)(this + 4) = &PTR__stringbuf_00966ac8;
  string::~string((string *)(this + 0x30));
  *(undefined ***)(this + 4) = &PTR__streambuf_00966b08;
  locale::~locale((locale *)(this + 0x20));
  puVar2 = PTR_PTR_00966ab8;
  puVar1 = PTR_PTR_00966ab4;
  *(undefined **)this = PTR_PTR_00966ab4;
  *(undefined **)(this + *(int *)(puVar1 + -0xc)) = puVar2;
  *(undefined ***)(this + 0x3c) = &PTR__ios_00966b48;
  ios_base::~ios_base((ios_base *)(this + 0x3c));
  operator_delete(this);
  return;
}


