// Original: KitTemplate
// Cleaned: KitTemplate
// Address: 0x0829DDA0


/* dice::ref2::world::KitTemplate::KitTemplate() */

void __thiscall dice::ref2::world::KitTemplate::KitTemplate(KitTemplate *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  ItemTemplate::ItemTemplate((ItemTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086df7e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086df8ac;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086df8c4;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086df8f0;
  *(undefined4 *)(this + 0x16c) = 0x41f00000;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 6;
  *(undefined4 *)(this + 0x180) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x184) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x188) = &DAT_0871273c;
  uVar1 = std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x18c) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x18c) + 4) = *(int *)(this + 0x18c);
  *(undefined4 *)(this + 400) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 400) = puVar2;
  *(undefined4 *)(this + 0x194) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 400) + 4) = 0;
  *(int *)(*(int *)(this + 400) + 8) = *(int *)(this + 400);
  *(int *)(*(int *)(this + 400) + 0xc) = *(int *)(this + 400);
  *(undefined4 *)(this + 0x19c) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x19c) = puVar2;
  *(undefined4 *)(this + 0x1a0) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x19c) + 4) = 0;
  *(int *)(*(int *)(this + 0x19c) + 8) = *(int *)(this + 0x19c);
  *(int *)(*(int *)(this + 0x19c) + 0xc) = *(int *)(this + 0x19c);
  *(undefined4 *)(this + 0x1a8) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x1a8) = puVar2;
  *(undefined4 *)(this + 0x1ac) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x1a8) + 4) = 0;
  *(int *)(*(int *)(this + 0x1a8) + 8) = *(int *)(this + 0x1a8);
  *(int *)(*(int *)(this + 0x1a8) + 0xc) = *(int *)(this + 0x1a8);
  *(undefined4 *)(this + 0x158) = 0;
  return;
}

