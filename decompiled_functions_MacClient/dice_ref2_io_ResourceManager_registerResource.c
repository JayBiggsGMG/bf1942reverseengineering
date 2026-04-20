/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::registerResource
 * Entry: 002755fc
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::registerResource(dice::ref2::io::IResource*,
   dice::ref2::io::ResourceType) */

void __thiscall
dice::ref2::io::ResourceManager::registerResource
          (ResourceManager *this,int *param_1,undefined4 param_3)

{
  int iVar1;
  string *psVar2;
  pair *ppVar3;
  int *piStack0000001c;
  undefined1 auStack_40 [4];
  ResourceManager *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0.0;
  local_24 = 0;
  piStack0000001c = param_1;
  local_38 = param_1;
  psVar2 = (string *)(**(code **)(*param_1 + 0x2c))(param_1);
  std::string::assign((string *)&local_34,psVar2);
  local_3c = this + 0x10;
  local_20 = param_3;
  std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
  insert(auStack_40,this + 0xc,&local_3c,&local_38);
  iVar1 = *(int *)(this + 0x10);
  ppVar3 = std::
           __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
           ::find_or_insert<void_const*,unsigned_long>
                     ((__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
                       *)(this + 0x18),&stack0x0000001c);
  *(int *)(ppVar3 + 4) = iVar1 + 8;
  if (this[0x40] != (ResourceManager)0x0) {
    (**(code **)(*(int *)this + 0x10))(0x4090000000000000,this);
  }
  std::string::~string((string *)&local_34);
  return;
}


