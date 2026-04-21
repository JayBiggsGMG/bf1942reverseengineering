// Original: setObjectTemplate
// Cleaned: setObjectTemplate
// Address: 0x0831BD40


/* dice::ref2::world::ObjectSpawnerTemplate::setObjectTemplate(unsigned int, std::string) */

void __thiscall
dice::ref2::world::ObjectSpawnerTemplate::setObjectTemplate
          (undefined4 this,undefined4 param_1,string *param_3)

{
  int *piVar1;
  int iVar2;
  int local_5c [4];
  undefined4 local_4c;
  int local_48 [3];
  undefined4 local_3c;
  int local_38 [3];
  pair local_2c [28];
  
  std::string::string((string *)local_5c,param_3);
  local_4c = param_1;
  std::string::string((string *)local_48,(string *)local_5c);
  local_3c = local_4c;
  std::string::string((string *)local_38,(string *)local_48);
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
  ::insert_unique(local_2c);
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
  return;
}

