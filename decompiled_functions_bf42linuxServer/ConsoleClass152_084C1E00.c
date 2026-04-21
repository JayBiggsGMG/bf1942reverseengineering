// Original: ConsoleClass152
// Cleaned: ConsoleClass152
// Address: 0x084C1E00


/* dice::bf::ai::(anonymous namespace)::ConsoleClass152::ConsoleClass152() */

void __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass152::ConsoleClass152(ConsoleClass152 *this)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  ConsoleClass152 *local_50;
  int local_4c [4];
  int local_3c [4];
  int *local_2c [7];
  
  uVar2 = ref2::ConsoleObject::mDefaultDynamicObjectName;
  this[0xa1] = (ConsoleClass152)0x1;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined ***)this = &PTR__ConsoleClass152_08709228;
  uVar2 = ref2::ConsoleObject::mDefaultAccess;
  *(char **)(this + 0xc) = "setVehicleBehaviour";
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = 8;
  *(undefined4 *)(this + 0x18) = 8;
  *(undefined **)(this + 0x4c) = &DAT_086a87ea;
  this[0xa0] = (ConsoleClass152)0x0;
  local_50 = this;
  local_3c[0] = aiList;
  local_2c[0] = (int *)std::
                       list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::
                       _M_create_node((list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                                       *)&aiList,(ConsoleObject **)&local_50);
  *local_2c[0] = local_3c[0];
  local_2c[0][1] = *(int *)(local_3c[0] + 4);
  **(int **)(local_3c[0] + 4) = (int)local_2c[0];
  *(int **)(local_3c[0] + 4) = local_2c[0];
  *(char **)(this + 0x50) = "std::string";
  *(char **)(this + 0x54) = "std::string";
  *(char **)(this + 0x58) = "std::string";
  *(char **)(this + 0x5c) = "std::string";
  *(char **)(this + 0x60) = "int";
  *(char **)(this + 100) = "int";
  *(char **)(this + 0x68) = "std::string";
  *(char **)(this + 0x6c) = "std::string";
  std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
  iVar3 = std::string::compare((char *)local_3c);
  *(uint *)(this + 0x78) = (iVar3 == 0) - 1;
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"std::string",(allocator *)local_3c);
  iVar3 = std::string::compare((char *)local_4c);
  *(uint *)(this + 0x7c) = (iVar3 == 0) - 1;
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"std::string",(allocator *)local_3c);
  iVar3 = std::string::compare((char *)local_4c);
  *(uint *)(this + 0x80) = (iVar3 == 0) - 1;
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"std::string",(allocator *)local_3c);
  iVar3 = std::string::compare((char *)local_4c);
  *(uint *)(this + 0x84) = (iVar3 == 0) - 1;
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"int",(allocator *)local_3c);
  iVar3 = std::string::compare((char *)local_4c);
  *(uint *)(this + 0x88) = (iVar3 == 0) - 1;
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"int",(allocator *)local_3c);
  iVar3 = std::string::compare((char *)local_4c);
  *(uint *)(this + 0x8c) = (iVar3 == 0) - 1;
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"std::string",(allocator *)local_3c);
  iVar3 = std::string::compare((char *)local_4c);
  *(uint *)(this + 0x90) = (iVar3 == 0) - 1;
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"std::string",(allocator *)local_3c);
  iVar3 = std::string::compare((char *)local_4c);
  *(uint *)(this + 0x94) = (iVar3 == 0) - 1;
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return;
}

