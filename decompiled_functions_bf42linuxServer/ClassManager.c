// Original: ClassManager
// Cleaned: ClassManager
// Address: 0x0835DEF0


/* dice::ref2::ClassManager::ClassManager() */

void __thiscall dice::ref2::ClassManager::ClassManager(ClassManager *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_086ef228;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  puVar1 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x14) = puVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
  *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
  *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  puVar1 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x20);
  *(undefined4 **)(this + 0x2c) = puVar1;
  *(undefined4 *)(this + 0x30) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
  *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
  *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
  this[0x38] = (ClassManager)0x0;
  return;
}

