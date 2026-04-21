// Original: getStringData
// Cleaned: getStringData
// Address: 0x0810E5A0


/* dice::matchmaking::ServerData::getStringData(dice::matchmaking::keyType, unsigned int,
   std::string const&) */

string * dice::matchmaking::ServerData::getStringData
                   (string *param_1,ServerData *param_2,undefined4 param_3,undefined4 param_4,
                   string *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_5c [4];
  undefined4 local_4c;
  int local_48 [3];
  undefined4 local_3c;
  int local_38 [3];
  int local_2c [7];
  
  piVar3 = (int *)getMapFromKey(param_2,param_3);
  std::string::string((string *)local_5c,param_5);
  local_4c = param_4;
  std::string::string((string *)local_48,(string *)local_5c);
  local_3c = local_4c;
  std::string::string((string *)local_38,(string *)local_48);
  std::
  _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
  ::find((pair *)local_2c);
  LOCK();
  piVar1 = (int *)(local_38[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_38[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_48[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_48[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  if (local_2c[0] == *piVar3) {
    std::string::string(param_1,"",(allocator *)local_5c);
  }
  else {
    std::string::string(param_1,(string *)(local_2c[0] + 0x18));
  }
  return param_1;
}

