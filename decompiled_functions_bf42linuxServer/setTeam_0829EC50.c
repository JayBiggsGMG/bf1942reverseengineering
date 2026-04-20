// Original: setTeam
// Cleaned: setTeam
// Address: 0x0829EC50


/* dice::ref2::world::KitPart::setTeam(int) */

void __thiscall dice::ref2::world::KitPart::setTeam(KitPart *this,int param_1)

{
  int iVar1;
  string *extraout_ECX;
  string *psVar2;
  string *extraout_ECX_00;
  int local_20 [4];
  
  iVar1 = *(int *)(this + 0x4c);
  *(int *)(this + 0x104) = param_1;
  std::
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::find(local_20);
  psVar2 = extraout_ECX;
  if (local_20[0] == *(int *)(iVar1 + 0x154)) {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::find(local_20);
    psVar2 = extraout_ECX_00;
  }
  if (local_20[0] != *(int *)(iVar1 + 0x154)) {
    setGeometry((world *)this,(IObject *)(local_20[0] + 0x14),psVar2);
  }
  return;
}

