/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::~ToolTipManager
 * Entry: 00462ecc
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::~ToolTipManager() */

void __thiscall dice::bf::menu::ToolTipManager::~ToolTipManager(ToolTipManager *this)

{
  longlong lVar1;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  ToolTipManager *local_88;
  undefined1 auStack_84 [4];
  undefined4 local_80;
  ToolTipManager *local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  ToolTipManager *local_70;
  undefined4 local_6c;
  ToolTipManager *local_68;
  undefined4 local_64;
  ToolTipManager *local_60;
  undefined4 local_5c;
  ToolTipManager *local_58;
  ToolTipManager *local_54;
  ToolTipManager **local_50;
  undefined4 *local_4c;
  ToolTipManager *local_48;
  
  lVar1 = (longlong)(int)this;
  local_88 = this + 0x1cc;
  local_50 = &local_88;
  local_4c = &local_8c;
  *(undefined ***)this = &PTR__ToolTipManager_0092b038;
  local_8c = *(undefined4 *)(this + 0x1d0);
  local_6c = local_8c;
  local_68 = local_88;
  local_54 = local_88;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_90,lVar1 + 0x1c8);
  local_7c = this + 0x1c0;
  local_80 = *(undefined4 *)(this + 0x1c4);
  local_64 = local_80;
  local_60 = local_7c;
  local_48 = local_7c;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_84,lVar1 + 0x1bc,&local_80,&local_7c);
  local_70 = this + 0x1b4;
  local_74 = *(undefined4 *)(this + 0x1b8);
  local_5c = local_74;
  local_58 = local_70;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_78,lVar1 + 0x1b0,&local_74,&local_70);
  std::wstring::~wstring((wstring *)(this + 0x1a0));
  std::wstring::~wstring((wstring *)(this + 400));
  std::wstring::~wstring((wstring *)(this + 0x17c));
  std::wstring::~wstring((wstring *)(this + 0x16c));
  ___cxa_vec_cleanup(lVar1 + 0xcc,10,0xc,std::wstring::~wstring);
  ___cxa_vec_cleanup(lVar1 + 0x2c,10,0xc,std::wstring::~wstring);
  std::wstring::~wstring((wstring *)(this + 0x1c));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


