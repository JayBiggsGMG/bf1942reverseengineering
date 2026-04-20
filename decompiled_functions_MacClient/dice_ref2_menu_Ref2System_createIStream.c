/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::createIStream
 * Entry: 0033e4dc
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::createIStream(char const*) */

IStream * dice::ref2::menu::Ref2System::createIStream(char *param_1)

{
  char cVar1;
  IStream *this;
  string *psVar2;
  string local_30;
  char acStack_2f [7];
  char *local_28;
  string asStack_24 [36];
  
  std::string::string(asStack_24,"menu/");
  std::operator+(&local_30,(char *)asStack_24);
  std::string::~string(asStack_24);
  psVar2 = &local_30;
  cVar1 = (**(code **)(*io::fileManager + 0x10))();
  if (cVar1 == '\0') {
    std::string::~string(&local_30);
    this = (IStream *)0x0;
  }
  else {
    this = meme::Memory::operator_new((Memory *)0xc,(ulong)psVar2);
    if (this != (IStream *)0x0) {
      if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
        local_28 = acStack_2f;
      }
      IStream::IStream(this,local_28);
    }
    std::string::~string(&local_30);
  }
  return this;
}


