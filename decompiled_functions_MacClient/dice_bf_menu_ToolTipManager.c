/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::ToolTipManager
 * Entry: 00462bd8
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::ToolTipManager() */

void __thiscall dice::bf::menu::ToolTipManager::ToolTipManager(ToolTipManager *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__ToolTipManager_0092b038;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (ToolTipManager)0x0;
  this[9] = (ToolTipManager)0x0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 45.0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x1c) = 0;
  }
  ___cxa_vec_ctor((longlong)(int)this + 0x2c,10,0xc,std::wstring::wstring,std::wstring::~wstring);
  ___cxa_vec_ctor((longlong)(int)this + 0xcc,10,0xc,std::wstring::wstring,std::wstring::~wstring);
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x16c) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x17c) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 400) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x1a0) = 0;
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x1b0));
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x1bc));
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x1c8));
  *(undefined4 *)(this + 0x1d4) = 0;
  toolTipManager = this;
  return;
}


