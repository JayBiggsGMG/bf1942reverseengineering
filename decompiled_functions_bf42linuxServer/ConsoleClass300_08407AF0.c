// Original: ConsoleClass300
// Cleaned: ConsoleClass300
// Address: 0x08407AF0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass300::ConsoleClass300() */

void __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass300::ConsoleClass300(ConsoleClass300 *this)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  ConsoleClass300 *local_50;
  int local_4c [4];
  int local_3c [4];
  int *local_2c [7];
  
  *(undefined4 *)(this + 8) = ConsoleObject::mDefaultStaticObjectName;
  *(undefined ***)this = &PTR__ConsoleClass300_086f8b08;
  *(undefined **)(this + 0xc) = &DAT_0869f311;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  this[0xa1] = (ConsoleClass300)0x0;
  uVar2 = ConsoleObject::mDefaultAccess;
  *(undefined1 **)(this + 0xa4) = &DAT_0871273c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = 1;
  *(undefined4 *)(this + 0x18) = 5;
  *(char **)(this + 0x4c) = "std::string";
  this[0xa0] = (ConsoleClass300)0x0;
  local_50 = this;
  local_3c[0] = myList;
  local_2c[0] = (int *)std::
                       list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::
                       _M_create_node((list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                                       *)&myList,(ConsoleObject **)&local_50);
  *local_2c[0] = local_3c[0];
  local_2c[0][1] = *(int *)(local_3c[0] + 4);
  **(int **)(local_3c[0] + 4) = (int)local_2c[0];
  *(int **)(local_3c[0] + 4) = local_2c[0];
  *(char **)(this + 0x50) = "std::string";
  *(char **)(this + 0x54) = "std::string";
  *(char **)(this + 0x58) = "std::string";
  *(char **)(this + 0x5c) = "std::string";
  *(char **)(this + 0x60) = "std::string";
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
  std::string::string((string *)local_4c,"std::string",(allocator *)local_3c);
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
  return;
}

