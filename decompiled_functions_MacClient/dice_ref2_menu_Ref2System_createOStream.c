/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::createOStream
 * Entry: 0033e5b0
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::createOStream(char const*) */

OStream * dice::ref2::menu::Ref2System::createOStream(char *param_1)

{
  OStream *this;
  string *psVar1;
  string local_30;
  char acStack_2f [7];
  char *local_28;
  string asStack_24 [36];
  
  std::string::string(asStack_24,"menu/");
  psVar1 = asStack_24;
  std::operator+(&local_30,(char *)psVar1);
  std::string::~string(asStack_24);
  this = meme::Memory::operator_new((Memory *)0x8,(ulong)psVar1);
  if (this != (OStream *)0x0) {
    if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
      local_28 = acStack_2f;
    }
    OStream::OStream(this,local_28);
  }
  std::string::~string(&local_30);
  return this;
}


