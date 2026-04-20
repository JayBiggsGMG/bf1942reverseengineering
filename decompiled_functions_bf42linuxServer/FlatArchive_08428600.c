// Original: FlatArchive
// Cleaned: FlatArchive
// Address: 0x08428600


/* dice::ref2::io::FlatArchive::FlatArchive(dice::ref2::io::FlatArchiveHandler&) */

void __thiscall
dice::ref2::io::FlatArchive::FlatArchive(FlatArchive *this,FlatArchiveHandler *param_1)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_086f9808;
  *(FlatArchiveHandler **)(this + 8) = param_1;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x14) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x18) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x1c) = puVar1;
  *(undefined4 *)(this + 0x20) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x1c) + 4) = 0;
  *(int *)(*(int *)(this + 0x1c) + 8) = *(int *)(this + 0x1c);
  *(int *)(*(int *)(this + 0x1c) + 0xc) = *(int *)(this + 0x1c);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  (*(code *)**(undefined4 **)param_1)(param_1);
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (FlatArchive)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x4c) = 0x20;
  this[0x48] = (FlatArchive)0x0;
  return;
}

