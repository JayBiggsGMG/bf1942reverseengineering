/*
 * Program: Battlefield 1942
 * Function: std::istrstream::~istrstream
 * Entry: 008797c4
 * Naming: semantic
 */


/* std::istrstream::~istrstream() */

void __thiscall std::istrstream::~istrstream(istrstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  *(undefined ***)this = &PTR__istrstream_0096e764;
  *(undefined ***)(this + 0x3c) = &PTR__istrstream_0096e778;
  strstreambuf::~strstreambuf((strstreambuf *)(this + 8));
  puVar2 = PTR_PTR_0096e7b0;
  puVar1 = PTR_PTR_0096e7ac;
  *(undefined **)this = PTR_PTR_0096e7ac;
  *(undefined **)(this + *(int *)(puVar1 + -0xc)) = puVar2;
  *(undefined ***)(this + 0x3c) = &PTR__ios_00966b48;
  ios_base::~ios_base((ios_base *)(this + 0x3c));
  operator_delete(this);
  return;
}


