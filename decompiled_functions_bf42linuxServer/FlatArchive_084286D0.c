// Original: ~FlatArchive
// Cleaned: FlatArchive
// Address: 0x084286D0


/* dice::ref2::io::FlatArchive::~FlatArchive() */

void __thiscall dice::ref2::io::FlatArchive::~FlatArchive(FlatArchive *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 local_2c [28];
  
  *(undefined ***)this = &PTR_addRef_086f9808;
  (**(code **)(**(int **)(this + 8) + 4))(*(int **)(this + 8));
  for (iVar3 = *(int *)(this + 0x28); iVar3 != *(int *)(this + 0x2c); iVar3 = iVar3 + 0x18) {
  }
  iVar3 = std::
          __simple_alloc<dice::ref2::io::FlatArchive::File,std::__default_alloc_template<true,0>>::
          deallocate(*(File **)(this + 0x28),
                     (*(int *)(this + 0x30) - (int)*(File **)(this + 0x28) >> 3) * -0x55555555);
  if (*(int *)(this + 0x20) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x1c) + 4));
    *(int *)(*(int *)(this + 0x1c) + 8) = *(int *)(this + 0x1c);
    *(undefined4 *)(*(int *)(this + 0x1c) + 4) = 0;
    iVar3 = *(int *)(this + 0x1c);
    *(int *)(iVar3 + 0xc) = iVar3;
    *(undefined4 *)(this + 0x20) = 0;
  }
  puVar5 = local_2c;
  puVar4 = (undefined1 *)0x1;
  iVar7 = iVar3;
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x1c),1);
  iVar6 = *(int *)(this + 0x18);
  LOCK();
  piVar1 = (int *)(iVar6 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    puVar4 = puVar5;
    iVar7 = iVar6;
    std::string::_Rep::_M_destroy((allocator *)(iVar6 + -0xc));
    iVar3 = iVar6;
  }
  iVar6 = *(int *)(this + 0x14);
  LOCK();
  piVar1 = (int *)(iVar6 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    iVar7 = -1;
    iVar3 = -1;
    std::string::_Rep::_M_destroy((allocator *)(iVar6 + -0xc));
    puVar4 = puVar5;
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,puVar4,iVar3,iVar7);
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}

