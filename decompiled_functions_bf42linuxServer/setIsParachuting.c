// Original: setIsParachuting
// Cleaned: setIsParachuting
// Address: 0x0827E000


/* dice::ref2::world::BFSoldier::setIsParachuting(bool) */

void __regparm2 dice::ref2::world::BFSoldier::setIsParachuting(bool param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 in_EDX;
  undefined2 uVar5;
  uint uVar4;
  BFSoldier *in_stack_00000004;
  char in_stack_00000008;
  char *pcVar6;
  allocator *paVar7;
  undefined4 uVar8;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  uVar5 = (undefined2)((uint)in_EDX >> 0x10);
  if (in_stack_00000008 == '\0') {
    if ((*(ushort *)(in_stack_00000004 + 0x3e6) & 0x10) == 0) {
      return;
    }
    uVar4 = CONCAT22(uVar5,*(ushort *)(in_stack_00000004 + 0x3e6)) & 0xffffffef;
  }
  else {
    if ((*(ushort *)(in_stack_00000004 + 0x3e6) & 0x10) != 0) {
      return;
    }
    uVar4 = CONCAT22(uVar5,*(ushort *)(in_stack_00000004 + 0x3e6)) | 0x10;
  }
  *(short *)(in_stack_00000004 + 0x3e6) = (short)uVar4;
  if ((*(int **)(in_stack_00000004 + 0x26c) != (int *)0x0) &&
     (piVar1 = *(int **)(in_stack_00000004 + 0x60), piVar1 != (int *)0x0)) {
    iVar2 = *(int *)(in_stack_00000004 + 0x4c);
    piVar3 = (int *)(**(code **)(**(int **)(in_stack_00000004 + 0x26c) + 8))
                              (*(undefined4 *)(in_stack_00000004 + 0x26c),IID_IAnimatedBundle,uVar4,
                               uVar4);
    if (in_stack_00000008 == '\0') {
      (**(code **)(*piVar1 + 0x94))(piVar1,*(undefined4 *)(iVar2 + 0x44),extraout_ECX,extraout_ECX);
      (**(code **)(**(int **)(in_stack_00000004 + 0x26c) + 0x2c))
                (*(undefined4 *)(in_stack_00000004 + 0x26c),1,0);
      if (in_stack_00000004[0x245] == (BFSoldier)0x0) {
        std::string::string((string *)local_4c,"Lb_ParachuteHitGround",local_3c);
        setAnimationState(in_stack_00000004,0,(string *)local_4c,true);
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        pcVar6 = "Ub_ParachuteHitGround";
      }
      else {
        std::string::string((string *)local_4c,"Lb_ParachuteDeadHitGround",local_3c);
        setAnimationState(in_stack_00000004,0,(string *)local_4c,true);
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        pcVar6 = "Ub_ParachuteDeadHitGround";
      }
    }
    else {
      (**(code **)(*piVar1 + 0x94))(piVar1,*(undefined4 *)(iVar2 + 0x2e4),extraout_ECX,extraout_ECX)
      ;
      (**(code **)(**(int **)(in_stack_00000004 + 0x26c) + 0x2c))
                (*(undefined4 *)(in_stack_00000004 + 0x26c),0,1);
      if (piVar3 != (int *)0x0) {
        paVar7 = local_3c;
        uVar8 = extraout_ECX_00;
        std::string::string((string *)local_2c,"OpenParachute",paVar7);
        (**(code **)(*piVar3 + 0x14))(piVar3,local_2c,paVar7,uVar8);
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
      }
      std::string::string((string *)local_4c,"Lb_ParachuteOpen",local_3c);
      setAnimationState(in_stack_00000004,0,(string *)local_4c,true);
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      pcVar6 = "Ub_ParachuteOpen";
    }
    std::string::string((string *)local_4c,pcVar6,local_3c);
    setAnimationState(in_stack_00000004,1,(string *)local_4c,true);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
  }
  return;
}

