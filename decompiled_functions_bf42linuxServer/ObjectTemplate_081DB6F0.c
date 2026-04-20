// Original: ObjectTemplate
// Cleaned: ObjectTemplate
// Address: 0x081DB6F0


/* dice::ref2::world::ObjectTemplate::ObjectTemplate() */

void __thiscall dice::ref2::world::ObjectTemplate::ObjectTemplate(ObjectTemplate *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086d27a8;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086d2808;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 8) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0xc) = &DAT_0871273c;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x18) = puVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
  *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
  *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
  *(undefined4 *)(this + 0x24) = 0x3f800000;
  return;
}

