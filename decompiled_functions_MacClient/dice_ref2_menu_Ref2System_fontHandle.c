/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::fontHandle
 * Entry: 0033e818
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::fontHandle(char const*) */

int __thiscall dice::ref2::menu::Ref2System::fontHandle(Ref2System *this,char *param_1)

{
  char cVar2;
  int iVar1;
  char *pcVar3;
  Ref2System *local_b0;
  int local_ac;
  __base_value_compare a_Stack_a8 [8];
  __base_value_compare a_Stack_a0 [8];
  __base_value_compare a_Stack_98 [8];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  int local_6c;
  string asStack_68 [16];
  string asStack_58 [12];
  int local_4c;
  string asStack_48 [16];
  string asStack_38 [12];
  int local_2c;
  
  std::string::string(asStack_90,param_1);
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)&local_b0);
  std::string::~string(asStack_90);
  if (local_b0 == this + 0x5c) {
    std::string::string(asStack_84,param_1);
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::find<std::string>((string *)&local_ac);
    std::string::~string(asStack_84);
    if (local_ac == 0x9c7ce4) {
      cVar2 = (**(code **)(*rend::renderer + 0x164))();
      if (cVar2 == '\0') {
        (**(code **)(*rend::textureManager + 0x94))(rend::textureManager,9,1);
      }
      else {
        (**(code **)(*rend::textureManager + 0x94))(rend::textureManager,9,6);
      }
      iVar1 = FontRenderer::load(param_1);
      (**(code **)(*rend::textureManager + 0x9c))();
      if (iVar1 != 0) {
        if (((ulonglong)*(byte *)(iVar1 + 4) << 0x20) >> 0x27 == 0) {
          pcVar3 = (char *)(iVar1 + 5);
        }
        else {
          pcVar3 = *(char **)(iVar1 + 0xc);
        }
        std::string::string(asStack_68,pcVar3);
        std::string::string(asStack_58,asStack_68);
        local_4c = iVar1;
        std::
        __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
        ::insert_one(a_Stack_a0);
        std::string::~string(asStack_58);
        std::string::~string(asStack_68);
        if (((ulonglong)*(byte *)(iVar1 + 4) << 0x20) >> 0x27 == 0) {
          pcVar3 = (char *)(iVar1 + 5);
        }
        else {
          pcVar3 = *(char **)(iVar1 + 0xc);
        }
        std::string::string(asStack_48,pcVar3);
        std::string::string(asStack_38,asStack_48);
        local_2c = iVar1;
        std::
        __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
        ::insert_one(a_Stack_98);
        std::string::~string(asStack_38);
        std::string::~string(asStack_48);
        *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      }
    }
    else {
      iVar1 = *(int *)(local_ac + 0x18);
      std::string::string(asStack_78,(string *)(local_ac + 0xc));
      local_6c = iVar1;
      std::
      __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      ::insert_one(a_Stack_a8);
      std::string::~string(asStack_78);
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    }
  }
  else {
    iVar1 = *(int *)(local_b0 + 0x18);
  }
  return iVar1;
}


