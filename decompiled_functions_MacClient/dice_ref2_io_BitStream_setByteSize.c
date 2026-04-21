/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::setByteSize
 * Entry: 00290418
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::setByteSize(unsigned int) */

void __thiscall dice::ref2::io::BitStream::setByteSize(BitStream *this,uint param_1)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (*(uint *)(this + 4) < param_1) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"Invalid size set");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    *(uint *)(this + 0x1c) = param_1 << 3;
  }
  return;
}


