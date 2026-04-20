// Original: speak
// Cleaned: speak
// Address: 0x08275450


/* dice::ref2::world::BFSoldier::speak(int, std::string const&, std::string const&) */

void dice::ref2::world::BFSoldier::speak(int param_1,string *param_2,string *param_3)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  int local_160;
  int *local_15c;
  int local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  psVar2 = (string *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (psVar2 != (string *)0x0) {
    std::string::string((string *)local_2c,"HandSign_Freeze",local_3c);
    iVar3 = anim::AnimationStateMachine::findState(psVar2,SUB41((string *)local_2c,0));
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    if (iVar3 < 0) {
      std::string::string((string *)local_4c,"",local_3c);
      paVar7 = (allocator *)local_14c;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_2c,"",paVar7);
      Debug::Debug(local_13c,4,(string *)local_2c,0,local_4c,puVar6,paVar7,param_2);
      std::operator<<(local_12c,"handsign not found");
      Debug::~Debug(local_13c);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
    }
    else {
      if ((int)param_2 < 0) {
        param_2 = (string *)0x0;
      }
      else if (6 < (int)param_2) {
        param_2 = (string *)0x6;
      }
      uVar5 = 0;
      anim::AnimationStateMachineInstance::setCurrentState
                ((AnimationStateMachineInstance *)(param_1 + 0x360),(int)(param_2 + iVar3));
      std::_List_base<int,std::allocator<int>>::clear
                ((_List_base<int,std::allocator<int>> *)(param_1 + 0x554));
      *(undefined4 *)(param_1 + 0x550) = 0;
      iVar4 = *(int *)param_3;
      if (*(int *)(iVar4 + -0xc) != 0) {
        do {
          local_160 = (int)*(char *)(uVar5 + iVar4);
          uVar5 = uVar5 + 1;
          local_14c[0] = *(int *)(param_1 + 0x554);
          local_15c = (int *)std::list<int,std::allocator<int>>::_M_create_node
                                       ((list<int,std::allocator<int>> *)(param_1 + 0x554),
                                        &local_160);
          *local_15c = local_14c[0];
          local_15c[1] = *(int *)(local_14c[0] + 4);
          **(int **)(local_14c[0] + 4) = (int)local_15c;
          *(int **)(local_14c[0] + 4) = local_15c;
          iVar4 = *(int *)param_3;
        } while (uVar5 < *(uint *)(iVar4 + -0xc));
      }
    }
  }
  return;
}

