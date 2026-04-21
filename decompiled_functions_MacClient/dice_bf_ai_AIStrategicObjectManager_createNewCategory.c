/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::createNewCategory
 * Entry: 00620ea0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::createNewCategory(std::string const&) */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::createNewCategory
          (AIStrategicObjectManager *this,string *param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  __base_value_compare a_Stack_38 [8];
  string asStack_30 [12];
  int local_24;
  string asStack_20 [12];
  int local_14;
  
  lVar2 = (longlong)(int)this;
  iVar3 = *(int *)(this + 0x4c);
  local_50 = (uint)local_50._1_3_;
  uVar1 = *(uint *)(this + 0x4c);
  if (uVar1 < iVar3 + 1U) {
    std::__vec_deleter<std::string,std::allocator<std::string>>::append
              (lVar2 + 0x48,(iVar3 + 1) - uVar1,local_50);
  }
  else if (iVar3 + 1U < uVar1) {
    local_48 = local_48 & 0xffffff;
    std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
              (lVar2 + 0x48,uVar1 - (iVar3 + 1),local_48);
  }
  std::string::assign((string *)(*(int *)(this + 0x48) + iVar3 * 0xc),param_1);
  std::string::string(asStack_30,param_1);
  local_24 = iVar3;
  std::string::string(asStack_20,asStack_30);
  local_14 = local_24;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::insert_one(a_Stack_38);
  std::string::~string(asStack_20);
  std::string::~string(asStack_30);
  local_4c = (uint)local_4c._1_3_;
  uVar1 = *(uint *)(this + 0x14);
  if (uVar1 < iVar3 + 1U) {
    std::
    __vec_deleter<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::append(lVar2 + 0x10,(iVar3 + 1) - uVar1,local_4c);
  }
  else if (iVar3 + 1U < uVar1) {
    local_44 = local_44 & 0xffffff;
    std::
    __vec_deleter<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::erase_at_end(lVar2 + 0x10,uVar1 - (iVar3 + 1),local_44);
  }
  local_3c = 0;
  uVar5 = (ulonglong)*(uint *)(this + 8);
  iVar3 = *(int *)(this + 0x10) + iVar3 * 0xc;
  uVar4 = (ulonglong)*(uint *)(iVar3 + 4);
  if (uVar4 < uVar5) {
    local_40 = (uint)local_40._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (iVar3,uVar5 - uVar4,&local_3c,local_40);
  }
  else if (uVar5 < uVar4) {
    *(uint *)(iVar3 + 4) = *(uint *)(this + 8);
  }
  return;
}


