/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::OStream::OStream
 * Entry: 0033dbdc
 * Naming: semantic
 */


/* dice::ref2::menu::OStream::OStream(char const*) */

void __thiscall dice::ref2::menu::OStream::OStream(OStream *this,char *param_1)

{
  undefined4 uVar1;
  string asStack_20 [32];
  
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__Stream_009331f0;
  *(undefined ***)this = &PTR__OStream_00921dc4;
  *(undefined4 *)(this + 4) = 0;
  std::string::string(asStack_20,param_1);
  uVar1 = (**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_20,3,2,0);
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 4) = uVar1;
  std::string::~string(asStack_20);
  return;
}


