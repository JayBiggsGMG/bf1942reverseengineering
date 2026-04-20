/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::SpawnInterface
 * Entry: 00459100
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::SpawnInterface() */

void * __thiscall dice::bf::menu::SpawnInterface::SpawnInterface(SpawnInterface *this)

{
  longlong lVar1;
  void *pvVar2;
  uint uVar3;
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__SpawnInterface_0092afe0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (SpawnInterface)0x0;
  *(float *)(this + 0x20) = 0.0;
  this[0x24] = (SpawnInterface)0x0;
  this[0x25] = (SpawnInterface)0x1;
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(this + uVar3 * 4 + 0x28) = 0;
  }
  ___cxa_vec_ctor(lVar1 + 0x38,2,0xc,std::wstring::wstring,std::wstring::~wstring);
  this[0x50] = (SpawnInterface)0x0;
  this[0x51] = (SpawnInterface)0x0;
  this[0x52] = (SpawnInterface)0x0;
  *(undefined4 *)(this + 0x54) = 1;
  *(undefined4 *)(this + 0x58) = 1;
  *(undefined4 *)(this + 0x5c) = 0;
  this[0x60] = (SpawnInterface)0x0;
  ___cxa_vec_ctor(lVar1 + 0x78,5,0xc,std::string::string,std::string::~string);
  ___cxa_vec_ctor(lVar1 + 200,5,0xc,std::string::string,std::string::~string);
  ___cxa_vec_ctor(lVar1 + 0x118,5,0xc,std::string::string,std::string::~string);
  pvVar2 = _memset(this + 100,0,0x14);
  return pvVar2;
}


