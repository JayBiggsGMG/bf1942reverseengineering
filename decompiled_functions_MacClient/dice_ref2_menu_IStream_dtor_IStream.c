/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::IStream::~IStream
 * Entry: 0033d9c0
 * Naming: semantic
 */


/* dice::ref2::menu::IStream::~IStream() */

void __thiscall dice::ref2::menu::IStream::~IStream(IStream *this)

{
  *(undefined ***)this = &PTR__IStream_00921c68;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  *(undefined ***)this = &PTR__IStream_00932d28;
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  return;
}


