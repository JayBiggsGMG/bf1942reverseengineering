// Original: checkTransitions
// Cleaned: checkTransitions
// Address: 0x08331400


/* dice::anim::AnimationState::checkTransitions(float) */

int __regparm2 dice::anim::AnimationState::checkTransitions(float param_1)

{
  string *psVar1;
  int *piVar2;
  int iVar3;
  CompoundStateInfo *this;
  ostream *poVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  allocator *in_EDX;
  allocator *extraout_EDX;
  allocator *extraout_EDX_00;
  int iVar6;
  undefined8 uVar7;
  int in_stack_00000004;
  float in_stack_00000008;
  undefined1 *puVar8;
  allocator *paVar9;
  int *local_160;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = *(int *)(in_stack_00000004 + 0x30);
  if (iVar3 == -1) {
    if ((*(char *)(in_stack_00000004 + 9) == '\0') &&
       (psVar1 = (string *)(in_stack_00000004 + 0x34),
       *(int *)(*(int *)(in_stack_00000004 + 0x34) + -0xc) != 0)) {
      uVar7 = std::string::compare((char *)psVar1);
      in_EDX = (allocator *)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        *(undefined4 *)(in_stack_00000004 + 0x30) = 0xffff;
        uVar5 = extraout_ECX;
      }
      else {
        uVar7 = AnimationStateMachine::findState
                          (*(string **)(in_stack_00000004 + 0x28),SUB41(psVar1,0));
        in_EDX = (allocator *)((ulonglong)uVar7 >> 0x20);
        *(int *)(in_stack_00000004 + 0x30) = (int)uVar7;
        uVar5 = extraout_ECX_00;
      }
      if (*(int *)(in_stack_00000004 + 0x30) == -1) {
        std::string::string((string *)local_11c,"",local_12c);
        paVar9 = local_14c;
        puVar8 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar9);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar8,paVar9,uVar5);
        poVar4 = std::operator<<(local_fc,"return to ");
        poVar4 = std::operator<<(poVar4,psVar1);
        std::operator<<(poVar4," not found");
        ref2::Debug::~Debug(local_10c);
        LOCK();
        piVar2 = (int *)(local_13c[0] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        in_EDX = (allocator *)(local_11c[0] + -0xc);
        LOCK();
        piVar2 = (int *)(local_11c[0] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy(in_EDX);
          in_EDX = extraout_EDX_00;
        }
      }
    }
    else {
      *(undefined4 *)(in_stack_00000004 + 0x30) = *(undefined4 *)(in_stack_00000004 + 0xec);
    }
    local_160 = *(int **)(in_stack_00000004 + 0xd4);
    if (local_160 != *(int **)(in_stack_00000004 + 0xd8)) {
      do {
        paVar9 = in_EDX;
        uVar7 = AnimationStateMachine::findState
                          (*(string **)(in_stack_00000004 + 0x28),(bool)((char)local_160 + '\x04'));
        in_EDX = (allocator *)((ulonglong)uVar7 >> 0x20);
        *local_160 = (int)uVar7;
        if (*local_160 == -1) {
          if (local_160 + 2 != *(int **)(in_stack_00000004 + 0xd8)) {
            std::__copy<dice::anim::CompoundStateInfo*,dice::anim::CompoundStateInfo*>
                      (local_160 + 2,*(int **)(in_stack_00000004 + 0xd8),local_160,
                       (uint)paVar9 & 0xffff0000);
          }
          this = (CompoundStateInfo *)(*(int *)(in_stack_00000004 + 0xd8) + -8);
          *(CompoundStateInfo **)(in_stack_00000004 + 0xd8) = this;
          CompoundStateInfo::~CompoundStateInfo(this);
          local_160 = *(int **)(in_stack_00000004 + 0xd4);
          in_EDX = extraout_EDX;
        }
        else {
          local_160 = local_160 + 2;
        }
      } while (local_160 != *(int **)(in_stack_00000004 + 0xd8));
    }
    iVar3 = *(int *)(in_stack_00000004 + 0x30);
  }
  if (((in_stack_00000008 < 0.0) && (iVar3 == *(int *)(in_stack_00000004 + 0xec))) &&
     (iVar6 = *(int *)(in_stack_00000004 + 0xd8) - *(int *)(in_stack_00000004 + 0xd4) >> 3,
     0 < iVar6)) {
    iVar3 = rand();
    iVar3 = *(int *)((iVar3 % iVar6) * 8 + *(int *)(in_stack_00000004 + 0xd4));
  }
  return iVar3;
}

