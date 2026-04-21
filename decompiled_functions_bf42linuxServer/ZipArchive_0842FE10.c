// Original: ~ZipArchive
// Cleaned: ZipArchive
// Address: 0x0842FE10


/* dice::ref2::io::ZipArchive::~ZipArchive() */

void __thiscall dice::ref2::io::ZipArchive::~ZipArchive(ZipArchive *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_2c [28];
  
  puVar5 = local_2c;
  *(undefined ***)this = &PTR_addRef_086f9b08;
  (**(code **)(**(int **)(this + 8) + 4))(*(int **)(this + 8));
  std::
  _List_base<dice::ref2::io::ZipArchive::Entry,std::allocator<dice::ref2::io::ZipArchive::Entry>>::
  clear((_List_base<dice::ref2::io::ZipArchive::Entry,std::allocator<dice::ref2::io::ZipArchive::Entry>>
         *)(this + 0x1c));
  puVar4 = (undefined1 *)0x38;
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x1c),0x38);
  iVar3 = *(int *)(this + 0x18);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    puVar4 = puVar5;
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x14);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
    puVar4 = puVar5;
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,puVar4);
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  operator_delete(this);
  return;
}

