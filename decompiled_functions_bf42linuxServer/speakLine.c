// Original: speakLine
// Cleaned: speakLine
// Address: 0x08275290


/* dice::ref2::world::BFSoldier::speakLine(int, std::string const&) */

void __thiscall dice::ref2::world::BFSoldier::speakLine(BFSoldier *this,int param_1,string *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  string *psVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  allocator *paVar9;
  int local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  if ((uint)param_1 < 7) {
    psVar4 = (string *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
    if (psVar4 == (string *)0x0) {
      return;
    }
    std::string::string((string *)local_2c,"HandSign_Freeze",local_3c);
    iVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_2c,0));
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    iVar6 = local_2c[0];
    if (iVar2 < 1) {
      iVar6 = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    if (iVar5 < 0) {
      std::string::string((string *)local_4c,"",local_3c);
      paVar9 = (allocator *)local_14c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)local_2c,"",paVar9);
      Debug::Debug(local_13c,4,local_2c,0,local_4c,puVar8,paVar9,iVar6);
      std::operator<<(local_12c,"handsign not found");
      Debug::~Debug(local_13c);
      LOCK();
      piVar3 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_4c[0] + -4);
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (0 < iVar2) {
        return;
      }
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      return;
    }
    anim::AnimationStateMachineInstance::setCurrentState
              ((AnimationStateMachineInstance *)(this + 0x360),param_1 + iVar5);
  }
  iVar2 = *(int *)param_2;
  uVar7 = 0;
  if (*(int *)(iVar2 + -0xc) != 0) {
    do {
      cVar1 = *(char *)(uVar7 + iVar2);
      local_14c[0] = *(int *)(this + 0x554);
      piVar3 = (int *)std::
                      __simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::
                      allocate(1);
      if (piVar3 != (int *)0xfffffff8) {
        piVar3[2] = (int)cVar1;
      }
      uVar7 = uVar7 + 1;
      *piVar3 = local_14c[0];
      piVar3[1] = *(int *)(local_14c[0] + 4);
      **(int **)(local_14c[0] + 4) = (int)piVar3;
      *(int **)(local_14c[0] + 4) = piVar3;
      iVar2 = *(int *)param_2;
    } while (uVar7 < *(uint *)(iVar2 + -0xc));
  }
  return;
}

