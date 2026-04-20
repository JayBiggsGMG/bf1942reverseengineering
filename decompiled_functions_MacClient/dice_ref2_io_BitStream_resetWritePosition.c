/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::resetWritePosition
 * Entry: 0028fdb8
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::resetWritePosition() */

void __thiscall dice::ref2::io::BitStream::resetWritePosition(BitStream *this)

{
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  if (this[0x54] == (BitStream)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_d0,0,asStack_c4);
    formatString((char *)asStack_b8,"Call to resetWritePosition without prior call to setPosition");
    std::operator<<(auStack_88,asStack_b8);
    std::string::~string(asStack_b8);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  else {
    this[0x54] = (BitStream)0x0;
    setPosition(this,(BSPosition *)(this + 0x28));
  }
  return;
}


