/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfo::~NetworkableInfo
 * Entry: 00071620
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfo::~NetworkableInfo() */

void __thiscall dice::ref2::world::NetworkableInfo::~NetworkableInfo(NetworkableInfo *this)

{
  *(undefined ***)this = &PTR_addRef_008f64e8;
  std::string::~string((string *)(this + 0x28));
  operator_delete(this);
  return;
}


