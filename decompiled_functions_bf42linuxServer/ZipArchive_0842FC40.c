// Original: ZipArchive
// Cleaned: ZipArchive
// Address: 0x0842FC40


/* dice::ref2::io::ZipArchive::ZipArchive(dice::ref2::io::ZipArchiveHandler&) */

void __thiscall dice::ref2::io::ZipArchive::ZipArchive(ZipArchive *this,ZipArchiveHandler *param_1)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_addRef_086f9b08;
  *(ZipArchiveHandler **)(this + 8) = param_1;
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
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::io::ZipArchive::Entry>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x1c) + 4) = *(int *)(this + 0x1c);
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}

