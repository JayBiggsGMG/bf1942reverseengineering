/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::assignId
 * Entry: 0027e898
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::assignId(unsigned short) */

ushort __thiscall dice::ref2::io::NetworkManager::assignId(NetworkManager *this,ushort param_1)

{
  ushort uStack0000001e;
  NetworkManager *local_d0;
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  if (param_1 == 0) {
    uStack0000001e = *(ushort *)(this + 0x10);
    *(ushort *)(this + 0x10) = uStack0000001e + 1;
  }
  else {
    uStack0000001e = param_1;
    std::
    __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
    ::find<unsigned_short>((ushort *)&local_d0);
    if (local_d0 == this + 0x18) {
      if (*(ushort *)(this + 0x10) <= uStack0000001e) {
        *(ushort *)(this + 0x10) = uStack0000001e + 1;
      }
    }
    else {
      std::string::string(asStack_cc,"");
      std::string::string(asStack_c0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_cc,0,asStack_c0);
      formatString((char *)asStack_b4,"Duplicate descriptor detected error %d",
                   (ulonglong)uStack0000001e);
      std::operator<<(auStack_88,asStack_b4);
      std::string::~string(asStack_b4);
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_c0);
      std::string::~string(asStack_cc);
      uStack0000001e = 0;
    }
  }
  return uStack0000001e;
}


