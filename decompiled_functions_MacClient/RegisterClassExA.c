/*
 * Program: Battlefield 1942
 * Function: _RegisterClassExA
 * Entry: 0002ab70
 * Naming: semantic
 */


short _RegisterClassExA(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  __base_value_compare a_Stack_40 [8];
  string asStack_38 [16];
  string asStack_28 [12];
  undefined4 *local_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    _SetLastError(0x57);
    sVar4 = 0;
  }
  else {
    iVar2 = _FindWindowClassExA((char *)param_1[10]);
    if (iVar2 == 0) {
      puVar3 = operator_new(0x30);
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      puVar3[2] = param_1[2];
      puVar3[3] = param_1[3];
      puVar3[4] = param_1[4];
      puVar3[5] = param_1[5];
      puVar3[6] = param_1[6];
      puVar3[7] = param_1[7];
      puVar3[8] = param_1[8];
      puVar3[9] = param_1[9];
      pcVar1 = (char *)param_1[10];
      puVar3[10] = pcVar1;
      puVar3[0xb] = param_1[0xb];
      std::string::string(asStack_38,pcVar1);
      std::string::string(asStack_28,asStack_38);
      local_1c = puVar3;
      std::
      __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      ::insert_one(a_Stack_40);
      std::string::~string(asStack_28);
      std::string::~string(asStack_38);
      sVar4 = PTR_LAB_008f23dc._0_2_;
      PTR_LAB_008f23dc._0_2_ = PTR_LAB_008f23dc._0_2_ + 1;
      if (PTR_LAB_008f23dc._0_2_ == 0) {
        PTR_LAB_008f23dc._0_2_ = 1;
      }
    }
    else {
      sVar4 = 0;
    }
  }
  return sVar4;
}


