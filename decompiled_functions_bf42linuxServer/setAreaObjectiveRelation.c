// Original: setAreaObjectiveRelation
// Cleaned: setAreaObjectiveRelation
// Address: 0x0864EEA0


/* dice::bf::ai::AIStrategicObjectManager::setAreaObjectiveRelation(std::string const&, float,
   std::string const&) */

undefined1 __thiscall
dice::bf::ai::AIStrategicObjectManager::setAreaObjectiveRelation
          (AIStrategicObjectManager *this,string *param_1,float param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  int local_7c [4];
  float local_6c;
  int local_68 [3];
  int local_5c [4];
  string local_4c [4];
  float local_48;
  int local_44 [2];
  string local_3c [4];
  float local_38;
  int local_34 [2];
  pair local_2c [4];
  undefined1 local_28;
  
  std::string::string((string *)local_5c,param_1);
  std::string::string((string *)local_7c,param_3);
  local_6c = param_2;
  std::string::string((string *)local_68,(string *)local_7c);
  std::string::string(local_4c,(string *)local_5c);
  local_48 = local_6c;
  std::string::string((string *)local_44,(string *)local_68);
  std::string::string(local_3c,local_4c);
  local_38 = local_48;
  std::string::string((string *)local_34,(string *)local_44);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::_Select1st<std::pair<std::string_const,std::pair<float,std::string>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<float,std::string>>>>
  ::insert_unique(local_2c);
  LOCK();
  piVar1 = (int *)(local_34[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_34[0] + -0xc));
  }
  std::string::~string(local_3c);
  LOCK();
  piVar1 = (int *)(local_44[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_44[0] + -0xc));
  }
  std::string::~string(local_4c);
  LOCK();
  piVar1 = (int *)(local_68[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_68[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  return local_28;
}

