// Original: addArchiveHandler
// Cleaned: addArchiveHandler
// Address: 0x08425D00


/* dice::ref2::io::FileManager::addArchiveHandler(dice::ref2::io::IArchiveHandler*) */

void __regparm1 dice::ref2::io::FileManager::addArchiveHandler(IArchiveHandler *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  FileManager *in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0x1c);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x20)) {
    std::vector<dice::ref2::io::IArchiveHandler*,std::allocator<dice::ref2::io::IArchiveHandler*>>::
    _M_insert_aux((vector<dice::ref2::io::IArchiveHandler*,std::allocator<dice::ref2::io::IArchiveHandler*>>
                   *)(in_stack_00000004 + 0x18),*(undefined4 *)(in_stack_00000004 + 0x1c),
                  &stack0x00000008,param_1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 0x1c);
    }
    *(int *)(in_stack_00000004 + 0x1c) = iVar2 + 4;
  }
  (**(code **)*in_stack_00000008)(in_stack_00000008);
  updateArchiveExts(in_stack_00000004);
  return;
}

