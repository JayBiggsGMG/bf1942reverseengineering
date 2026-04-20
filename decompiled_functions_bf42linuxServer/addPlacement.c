// Original: addPlacement
// Cleaned: addPlacement
// Address: 0x084A4B90


/* dice::bf::ai::BotPlacementManager::addPlacement(std::string const&, dice::ref2::Pos3 const&,
   dice::ref2::Vec3 const&, std::string const&, int, std::string const&) */

undefined4
dice::bf::ai::BotPlacementManager::addPlacement
          (string *param_1,Pos3 *param_2,Vec3 *param_3,string *param_4,int param_5,string *param_6)

{
  int iVar1;
  int *piVar2;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_2c [7];
  
  LOCK();
  UNLOCK();
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_4c = &DAT_0871273c;
  LOCK();
  UNLOCK();
  local_30 = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 3;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::string::assign((string *)&local_4c);
  local_48 = *(undefined4 *)param_3;
  local_44 = *(undefined4 *)(param_3 + 4);
  local_40 = *(undefined4 *)(param_3 + 8);
  local_3c = *(undefined4 *)param_4;
  local_38 = *(undefined4 *)(param_4 + 4);
  local_34 = *(undefined4 *)(param_4 + 8);
  std::string::assign((string *)&local_30);
  std::string::assign((string *)local_2c);
  iVar1 = *(int *)(param_1 + (int)param_6 * 4 + -4);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::bf::ai::BotPlacement>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if ((BotPlacement *)(piVar2 + 2) != (BotPlacement *)0x0) {
    BotPlacement::BotPlacement((BotPlacement *)(piVar2 + 2),(BotPlacement *)&local_4c);
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  LOCK();
  piVar2 = (int *)(local_2c[0] + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::~string((string *)&local_30);
  std::string::~string((string *)&local_4c);
  return 1;
}

