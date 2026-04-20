/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Module::getClassList
 * Entry: 00396010
 * Naming: semantic
 */


/* dice::ref2::Module::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall dice::ref2::Module::getClassList(Module *this,vector *param_1)

{
  uint local_80;
  uint local_7c;
  uint local_78;
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  undefined4 local_50;
  string asStack_4c [12];
  code *local_40;
  undefined4 local_3c;
  string asStack_38 [12];
  code *local_2c;
  undefined4 local_28;
  string asStack_24 [12];
  code *local_18;
  
  std::string::string(asStack_74,"dice.ref2.MemoryPool.Standard");
  local_50 = 0x9c73;
  std::string::string(asStack_4c,asStack_74);
  local_40 = MemoryPool::create;
  local_80 = (uint)local_80._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_50,local_80);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_74);
  std::string::string(asStack_68,"dice.ref2.MemoryPool.Indexable");
  local_3c = 0x9c72;
  std::string::string(asStack_38,asStack_68);
  local_2c = MemoryPoolIndexable::create;
  local_7c = (uint)local_7c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_3c,local_7c);
  std::string::~string(asStack_38);
  std::string::~string(asStack_68);
  std::string::string(asStack_5c,"dice.ref2.MemoryPool.Null");
  local_28 = 0x9c74;
  std::string::string(asStack_24,asStack_5c);
  local_18 = MemoryPoolNull::create;
  local_78 = (uint)local_78._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_28,local_78);
  std::string::~string(asStack_24);
  std::string::~string(asStack_5c);
  return;
}


