/*
 * Program: Battlefield 1942
 * Function: std::numpunct<char>::numpunct
 * Entry: 007f6f64
 * Naming: semantic
 */


/* std::numpunct<char>::numpunct(unsigned long) */

void __thiscall std::numpunct<char>::numpunct(numpunct<char> *this,ulong param_1)

{
  string asStack_30 [12];
  string asStack_24 [36];
  
  *(undefined ***)this = &PTR__facet_00966bf8;
  *(ulong *)(this + 4) = param_1;
  *(undefined ***)this = &PTR__numpunct_00966c08;
  this[8] = (numpunct<char>)0x2e;
  this[9] = (numpunct<char>)0x2c;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  __literal((char *)asStack_30,-0x50);
  string::assign((string *)(this + 0x18),asStack_30);
  string::~string(asStack_30);
  __literal((char *)asStack_24,-0x58);
  string::assign((string *)(this + 0x24),asStack_24);
  string::~string(asStack_24);
  return;
}


