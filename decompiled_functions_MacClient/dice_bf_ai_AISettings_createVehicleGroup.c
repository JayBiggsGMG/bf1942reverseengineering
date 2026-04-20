/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::createVehicleGroup
 * Entry: 00725d8c
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::createVehicleGroup(std::string const&) */

void __thiscall dice::bf::ai::AISettings::createVehicleGroup(AISettings *this,string *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint local_40;
  uint local_3c;
  __base_value_compare a_Stack_38 [8];
  string asStack_30 [12];
  uint local_24;
  string asStack_20 [12];
  uint local_14;
  
  uVar1 = *(uint *)(this + 0x4c);
  uVar2 = (ulonglong)*(uint *)(this + 0x4c);
  uVar3 = (ulonglong)uVar1 + 1;
  if (uVar2 < (uVar3 & 0xffffffff)) {
    local_40 = local_40 & 0xffffff;
    std::__vec_deleter<std::string,std::allocator<std::string>>::append
              ((longlong)(int)this + 0x48,uVar3 - uVar2,param_1,local_40);
  }
  else if ((uVar3 & 0xffffffff) < uVar2) {
    local_3c = local_3c & 0xffffff;
    std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
              ((longlong)(int)this + 0x48,uVar2 - uVar3,local_3c);
  }
  std::string::string(asStack_30,param_1);
  local_24 = uVar1;
  std::string::string(asStack_20,asStack_30);
  local_14 = local_24;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::insert_one(a_Stack_38);
  std::string::~string(asStack_20);
  std::string::~string(asStack_30);
  return;
}


