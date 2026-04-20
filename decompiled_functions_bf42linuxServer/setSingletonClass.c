// Original: setSingletonClass
// Cleaned: setSingletonClass
// Address: 0x0835F170


/* dice::ref2::ClassManager::setSingletonClass(std::string const&, unsigned int) */

undefined4 __thiscall
dice::ref2::ClassManager::setSingletonClass(ClassManager *this,string *param_1,uint param_2)

{
  string *psVar1;
  int iVar2;
  SingletonInfo *pSVar3;
  undefined4 uVar4;
  int local_2c [4];
  int local_1c;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>>
  ::find((string *)local_2c);
  uVar4 = 0;
  local_1c = local_2c[0];
  iVar2 = *(int *)(this + 0x2c);
  if (local_2c[0] != iVar2) {
    *(uint *)(local_2c[0] + 0x1c) = param_2;
    if (this[0x38] != (ClassManager)0x0) {
      psVar1 = (string *)(local_2c[0] + 0x10);
      pSVar3 = (SingletonInfo *)(local_2c[0] + 0x14);
      local_2c[0] = iVar2;
      createSingleton(this,psVar1,pSVar3);
    }
    uVar4 = 1;
  }
  return uVar4;
}

