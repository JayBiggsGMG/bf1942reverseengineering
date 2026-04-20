/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::OStream::~OStream
 * Entry: 0033dd3c
 * Naming: semantic
 */


/* dice::ref2::menu::OStream::~OStream() */

void __thiscall dice::ref2::menu::OStream::~OStream(OStream *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__OStream_00921dc4;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  *(undefined ***)this = &PTR__OStream_00932e84;
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  meme::Memory::operator_delete((Memory *)this,in_r4);
  return;
}


