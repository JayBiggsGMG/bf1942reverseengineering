/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::seek
 * Entry: 0028b0a8
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::seek(dice::ref2::io::SeekOrigin, int) */

bool __thiscall
dice::ref2::io::FlatLZOReadStream::seek
          (FlatLZOReadStream *this,undefined8 param_2,undefined8 param_3)

{
  char cVar2;
  ostream *poVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  cVar2 = calcSeek(param_2,param_3,*(undefined4 *)(*(int *)(this + 0x40) + 4),this + 0x50);
  if (cVar2 == '\0') {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    poVar1 = std::operator<<(aoStack_88,"Seek failed, origin: ");
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,(int)param_2);
    poVar1 = std::operator<<(poVar1,", offset: ");
    std::ostream::operator<<(poVar1,(int)param_3);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  return cVar2 != '\0';
}


