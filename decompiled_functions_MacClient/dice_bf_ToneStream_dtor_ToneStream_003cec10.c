/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::~ToneStream
 * Entry: 003cec10
 * Naming: semantic
 */


/* dice::bf::ToneStream::~ToneStream() */

void __thiscall dice::bf::ToneStream::~ToneStream(ToneStream *this)

{
  *(undefined ***)this = &PTR_setVolume_00929120;
  if (*(int **)(this + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x58) + 4))();
  }
  std::string::~string((string *)(this + 0x5c));
  *(undefined **)this = &DAT_0096eab4;
  operator_delete(this);
  return;
}


