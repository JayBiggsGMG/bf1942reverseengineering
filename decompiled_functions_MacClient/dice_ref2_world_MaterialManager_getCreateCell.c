/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::getCreateCell
 * Entry: 0053597c
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::getCreateCell(unsigned int, unsigned int) */

ulonglong __thiscall
dice::ref2::world::MaterialManager::getCreateCell(MaterialManager *this,uint param_1,uint param_2)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  MMCell *this_00;
  uint uStack0000001c;
  uint uStack00000020;
  MaterialManager *local_190;
  undefined4 *local_18c;
  uint local_188;
  undefined4 *local_184;
  uint local_180;
  MMCell *local_17c;
  pair apStack_178 [8];
  pair apStack_170 [8];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [16];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((param_1 == 0xffffffff) || (param_2 == 0xffffffff)) {
    uVar1 = 0;
  }
  else {
    uStack0000001c = param_1;
    uStack00000020 = param_2;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>((uint *)&local_190);
    if (local_190 == this + 0x2c) {
      puVar2 = operator_new(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        std::string::string(asStack_168,"");
        std::string::string(asStack_15c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_168,0,asStack_15c);
        std::operator<<(aoStack_120,"Unable to allocate memory!");
        Debug::~Debug(aDStack_140);
        std::string::~string(asStack_15c);
        std::string::~string(asStack_168);
      }
      else {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = puVar2 + 1;
      }
      local_188 = uStack0000001c;
      local_184 = puVar2;
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::insert_one(apStack_178);
    }
    else {
      puVar2 = *(undefined4 **)(local_190 + 0x10);
    }
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>((uint *)&local_18c);
    if (local_18c == puVar2 + 1) {
      this_00 = operator_new(0x10);
      uVar1 = (ulonglong)(int)this_00;
      if (uVar1 != 0) {
        MMCell::MMCell(this_00);
      }
      if (this_00 == (MMCell *)0x0) {
        std::string::string(asStack_150,"");
        std::string::string(asStack_15c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_150,0,asStack_15c);
        std::operator<<(aoStack_88,"Unable to allocate memory!");
        Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_15c);
        std::string::~string(asStack_150);
      }
      local_180 = uStack00000020;
      local_17c = this_00;
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::insert_one(apStack_170);
    }
    else {
      uVar1 = (ulonglong)(uint)local_18c[4];
    }
  }
  return uVar1;
}


