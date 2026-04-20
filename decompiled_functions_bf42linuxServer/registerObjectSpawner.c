// Original: registerObjectSpawner
// Cleaned: registerObjectSpawner
// Address: 0x08318F40


/* dice::ref2::world::ObjectiveManager::registerObjectSpawner(std::string) */

void __thiscall
dice::ref2::world::ObjectiveManager::registerObjectSpawner(undefined4 this,string *param_2)

{
  int *piVar1;
  int iVar2;
  int local_2c [4];
  pair local_1c [16];
  
  std::string::string((string *)local_2c,param_2);
  local_2c[1] = 0;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::world::ObjectSpawner*>,std::_Select1st<std::pair<std::string_const,dice::ref2::world::ObjectSpawner*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::world::ObjectSpawner*>>>
  ::insert_unique(local_1c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

