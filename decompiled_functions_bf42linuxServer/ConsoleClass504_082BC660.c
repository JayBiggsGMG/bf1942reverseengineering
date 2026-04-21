// Original: ConsoleClass504
// Cleaned: ConsoleClass504
// Address: 0x082BC660


/* dice::ref2::world::(anonymous namespace)::ConsoleClass504::ConsoleClass504() */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass504::ConsoleClass504(ConsoleClass504 *this)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  ConsoleClass504 *local_50;
  int local_4c [4];
  int local_3c [4];
  int *local_2c [7];
  
  uVar2 = ConsoleObject::mDefaultDynamicObjectName;
  this[0xa1] = (ConsoleClass504)0x1;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined ***)this = &PTR__ConsoleClass504_086e3728;
  uVar2 = ConsoleObject::mDefaultAccess;
  *(char **)(this + 0xc) = "submarineData";
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = 7;
  *(undefined4 *)(this + 0x18) = 7;
  *(undefined **)(this + 0x4c) = &DAT_086a87ea;
  this[0xa0] = (ConsoleClass504)0x0;
  local_50 = this;
  local_3c[0] = objTemplBFList;
  local_2c[0] = (int *)std::
                       list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::
                       _M_create_node((list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                                       *)&objTemplBFList,(ConsoleObject **)&local_50);
  *local_2c[0] = local_3c[0];
  local_2c[0][1] = *(int *)(local_3c[0] + 4);
  **(int **)(local_3c[0] + 4) = (int)local_2c[0];
  *(int **)(local_3c[0] + 4) = local_2c[0];
  *(char **)(this + 0x50) = "float";
  *(char **)(this + 0x54) = "float";
  *(char **)(this + 0x58) = "float";
  *(char **)(this + 0x5c) = "float";
  *(char **)(this + 0x60) = "float";
  *(char **)(this + 100) = "float";
  *(char **)(this + 0x68) = "float";
  std::string::string((string *)local_3c,"float",(allocator *)local_2c);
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
  std::string::string((string *)local_4c,"float",(allocator *)local_3c);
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
  std::string::string((string *)local_4c,"float",(allocator *)local_3c);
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
  std::string::string((string *)local_4c,"float",(allocator *)local_3c);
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
  std::string::string((string *)local_4c,"float",(allocator *)local_3c);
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
  std::string::string((string *)local_4c,"float",(allocator *)local_3c);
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
  std::string::string((string *)local_4c,"float",(allocator *)local_3c);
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
  return;
}

