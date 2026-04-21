// Original: addBoneName
// Cleaned: addBoneName
// Address: 0x08336B80


/* dice::anim::BoneManager::addBoneName(std::string const&) */

int __thiscall dice::anim::BoneManager::addBoneName(BoneManager *this,string *param_1)

{
  string *this_00;
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  while( true ) {
    this_00 = *(string **)(this + 4);
    iVar2 = *(int *)this;
    if ((uint)((int)this_00 - iVar2 >> 2) <= uVar3) break;
    iVar2 = ref2::compareIgnoreCase(param_1,(string *)(iVar2 + uVar3 * 4));
    sVar1 = (short)uVar3;
    if (iVar2 == 0) goto LAB_08336bbe;
    uVar3 = uVar3 + 1;
  }
  if (this_00 == *(string **)(this + 8)) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)this,this_00,param_1,uVar3);
    iVar2 = *(int *)this;
  }
  else {
    iVar4 = 0;
    if (this_00 != (string *)0x0) {
      std::string::string(this_00,param_1);
      iVar2 = *(int *)this;
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 4;
  }
  sVar1 = (short)(*(int *)(this + 4) - iVar2 >> 2) + -1;
LAB_08336bbe:
  return (int)sVar1;
}

