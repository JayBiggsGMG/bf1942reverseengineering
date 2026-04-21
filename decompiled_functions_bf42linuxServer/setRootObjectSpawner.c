// Original: setRootObjectSpawner
// Cleaned: setRootObjectSpawner
// Address: 0x08318CF0


/* dice::ref2::world::ObjectiveManager::setRootObjectSpawner(int, std::string) */

void __thiscall
dice::ref2::world::ObjectiveManager::setRootObjectSpawner
          (undefined4 this,undefined4 param_1,string *param_3)

{
  int *piVar1;
  int iVar2;
  int local_28 [3];
  pair local_1c [16];
  
  std::string::string((string *)local_28,param_3);
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
  ::insert_unique(local_1c);
  LOCK();
  piVar1 = (int *)(local_28[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_28[0] + -0xc));
  }
  return;
}

