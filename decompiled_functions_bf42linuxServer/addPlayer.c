// Original: addPlayer
// Cleaned: addPlayer
// Address: 0x08267AF0


/* dice::ref2::world::PlayerManager::addPlayer(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::PlayerManager::addPlayer(PlayerManager *this,IPlayer *param_1)

{
  char *__s2;
  bool bVar1;
  string *psVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  PlayerManager *pPVar6;
  PlayerManager *pPVar7;
  undefined4 local_44;
  IPlayer *local_40;
  int local_3c [4];
  int *local_2c;
  
  local_3c[0] = *(int *)(this + 0xc);
  local_2c = (int *)std::
                    __simple_alloc<std::_List_node<dice::ref2::world::IPlayer*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
  if (local_2c != (int *)0xfffffff8) {
    local_2c[2] = (int)param_1;
  }
  *local_2c = local_3c[0];
  pPVar6 = this + 0x2c;
  local_2c[1] = *(int *)(local_3c[0] + 4);
  **(int **)(local_3c[0] + 4) = (int)local_2c;
  *(int **)(local_3c[0] + 4) = local_2c;
  local_44 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
  puVar5 = &local_44;
  local_40 = param_1;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
  ::insert_unique((pair *)local_3c);
  pPVar7 = this + 0x14;
  psVar2 = (string *)(**(code **)(*(int *)param_1 + 0x1c))(param_1,pPVar6,puVar5);
  uVar3 = calcStringHashValueNoCase(psVar2);
  uVar3 = uVar3 % *(uint *)(this + 0x18);
  for (puVar5 = *(undefined4 **)(*(int *)(this + 0x14) + uVar3 * 4); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)*puVar5) {
    *(undefined1 *)(*(int *)psVar2 + *(int *)(*(int *)psVar2 + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)psVar2;
    *(undefined1 *)(puVar5[1] + *(int *)(puVar5[1] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar4 = strcasecmp((char *)puVar5[1],__s2);
    bVar1 = true;
    if (iVar4 == 0) goto LAB_08267be1;
  }
  bVar1 = false;
LAB_08267be1:
  if (!bVar1) {
    iVar4 = *(int *)pPVar7;
    puVar5 = operator_new(0xc);
    *puVar5 = *(undefined4 *)(*(int *)pPVar7 + uVar3 * 4);
    std::string::string((string *)(puVar5 + 1),psVar2);
    puVar5[2] = param_1;
    *(undefined4 **)(iVar4 + uVar3 * 4) = puVar5;
  }
  (**(code **)(*(int *)this + 0x54))(this,param_1,pPVar7,pPVar7);
  return;
}

