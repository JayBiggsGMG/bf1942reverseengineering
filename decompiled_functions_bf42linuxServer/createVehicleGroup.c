// Original: createVehicleGroup
// Cleaned: createVehicleGroup
// Address: 0x0848B7F0


/* dice::bf::ai::AISettings::createVehicleGroup(std::string const&) */

void __thiscall dice::bf::ai::AISettings::createVehicleGroup(AISettings *this,string *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_5c;
  uint local_58;
  int local_4c;
  uint local_48;
  pair local_3c [28];
  undefined1 local_20 [16];
  
  uVar4 = *(int *)(this + 0x4c) - *(int *)(this + 0x48) >> 2;
  uVar1 = uVar4 + 1;
  if (uVar1 < uVar4) {
    std::vector<std::string,std::allocator<std::string>>::erase
              (local_20,(vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(int *)(this + 0x48) + uVar1 * 4,*(undefined4 *)(this + 0x4c));
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(undefined4 *)(this + 0x4c),uVar1 - uVar4,param_1);
  }
  std::string::string((string *)&local_5c,param_1);
  local_58 = uVar4;
  std::string::string((string *)&local_4c,(string *)&local_5c);
  local_48 = local_58;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::insert_unique(local_3c);
  LOCK();
  piVar2 = (int *)(local_4c + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
  }
  LOCK();
  piVar2 = (int *)(local_5c + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  return;
}

