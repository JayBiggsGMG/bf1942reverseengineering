// Original: createPlayer
// Cleaned: createPlayer
// Address: 0x082684A0


/* dice::ref2::world::PlayerManager::createPlayer(std::string const&, std::string const&, int) */

undefined4 __thiscall
dice::ref2::world::PlayerManager::createPlayer
          (PlayerManager *this,string *param_1,string *param_2,int param_3)

{
  size_t __n;
  char *__s2;
  int iVar1;
  undefined4 uVar2;
  int local_30;
  int local_2c;
  
  local_30 = *(int *)(*(int *)(this + 0x20) + 8);
  local_2c = *(int *)(this + 0x20);
  if (local_30 != local_2c) {
    do {
      __n = *(size_t *)(*(int *)param_1 + -0xc);
      *(undefined1 *)(*(int *)(local_30 + 0x14) + *(int *)(*(int *)(local_30 + 0x14) + -0xc)) =
           std::string::_Rep::_S_terminal;
      __s2 = *(char **)(local_30 + 0x14);
      *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
           std::string::_Rep::_S_terminal;
      iVar1 = strncasecmp(*(char **)param_1,__s2,__n);
      if (iVar1 == 0) {
        uVar2 = (**(code **)(*(int *)this + 0x44))
                          (this,*(undefined4 *)(local_30 + 0x10),param_2,param_3);
        return uVar2;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_30);
      local_2c = *(int *)(this + 0x20);
    } while (local_30 != local_2c);
  }
  return 0;
}

