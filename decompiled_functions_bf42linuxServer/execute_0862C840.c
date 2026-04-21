// Original: execute
// Cleaned: execute
// Address: 0x0862C840


/* dice::bf::ai::EntryTrigger::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&, bool&)
    */

undefined4 __regparm3
dice::bf::ai::EntryTrigger::execute(BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  ostream *poVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int extraout_ECX;
  undefined4 extraout_EDX;
  float fVar9;
  int *piVar10;
  longdouble lVar11;
  undefined8 uVar12;
  int in_stack_00000008;
  Debug *in_stack_0000000c;
  undefined1 *in_stack_00000010;
  undefined1 *in_stack_00000014;
  undefined1 *puVar13;
  allocator *paVar14;
  undefined4 uVar15;
  int local_160;
  string local_15c [16];
  allocator local_14c [16];
  string local_13c [16];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/EntryTrigger.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x3d;
  piVar10 = informationManager;
  if ((*(int *)(in_stack_00000008 + 0x14) == 8) || (*(int *)(in_stack_00000008 + 0x14) == 0x17)) {
    uVar4 = (**(code **)(*(int *)in_stack_0000000c + 0xd0))();
    if (((uVar4 & 0xffff) == 0) ||
       (iVar7 = *piVar10 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar4 >> 0x10)) {
      local_160 = 0;
    }
    else {
      local_160 = *(int *)(iVar7 + -8);
    }
    piVar10 = (int *)0x0;
    if (local_160 != -0x24) {
      piVar10 = *(int **)(local_160 + 0x34);
    }
    if ((piVar10 != (int *)0x0) && (iVar7 = (**(code **)(*piVar10 + 0x14))(piVar10), iVar7 != -1)) {
      iVar7 = *piVar10;
      uVar6 = (**(code **)(iVar7 + 0x14))(piVar10);
      piVar8 = (int *)(**(code **)(iVar7 + 0x1c))(piVar10,uVar6);
      piVar10 = informationManager;
      if (piVar8 == (int *)0x0) {
        *in_stack_00000010 = 0;
        goto LAB_0862c914;
      }
      if ((*(byte *)(local_160 + 4) & 0x10) == 0) {
        uVar4 = (**(code **)(*(int *)in_stack_0000000c + 0x80))();
        if (((uVar4 & 0xffff) == 0) ||
           (iVar7 = *piVar10 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar4 >> 0x10)
           ) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(iVar7 + -8);
        }
        if (iVar7 == 0) goto LAB_0862c890;
        if ((*(byte *)(iVar7 + 4) & 0x10) == 0) {
          lVar11 = (longdouble)(**(code **)(*IAISettings::instance + 0x40))(IAISettings::instance);
          iVar7 = *piVar8;
          goto LAB_0862ce1f;
        }
        cVar2 = (**(code **)(**(int **)(local_160 + 0x20) + 0x6c))(*(int **)(local_160 + 0x20));
        if ((cVar2 == '\0') && ((*(byte *)(local_160 + 4) & 0x40) == 0)) {
          lVar11 = (longdouble)(**(code **)(*IAISettings::instance + 0x40))(IAISettings::instance);
          fVar9 = (float)lVar11;
          iVar7 = *piVar8;
          uVar6 = 0x41f00000;
        }
        else {
          lVar11 = (longdouble)(**(code **)(*IAISettings::instance + 0x40))(IAISettings::instance);
          fVar9 = (float)lVar11;
          iVar7 = *piVar8;
          uVar6 = 0x41200000;
        }
      }
      else {
        lVar11 = (longdouble)(**(code **)(*IAISettings::instance + 0x40))(IAISettings::instance);
        iVar7 = *piVar8;
LAB_0862ce1f:
        fVar9 = (float)lVar11;
        uVar6 = 0;
      }
      lVar11 = (longdouble)(**(code **)(*(int *)in_stack_0000000c + 0x84))();
      (**(code **)(iVar7 + 0x84))(piVar8,fVar9,(float)lVar11,uVar6);
    }
  }
LAB_0862c890:
  cVar2 = (**(code **)**(undefined4 **)(in_stack_00000008 + 0x1c))
                    (*(undefined4 **)(in_stack_00000008 + 0x1c));
  if (cVar2 == '\0') {
    if (*(char *)(in_stack_00000008 + 0x20) != '\0') {
      uVar4 = *(uint *)(in_stack_00000008 + 0x14);
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(in_stack_0000000c + 4);
      if (0x36 < uVar4) {
        iVar7 = in_stack_00000008;
        std::string::string(local_15c,"",local_14c);
        paVar14 = local_12c;
        puVar13 = &DAT_08663f96;
        std::string::string(local_13c,"",paVar14);
        in_stack_0000000c = local_10c;
        ref2::Debug::Debug(in_stack_0000000c,4,local_13c,0,local_15c,puVar13,paVar14,iVar7);
        poVar5 = std::operator<<(local_fc,"1 setInput out of range: ");
        if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
        }
        else {
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
        }
        poVar5 = std::operator<<(poVar5,". Max is: ");
        std::ostream::operator<<(poVar5,0x37);
        ref2::Debug::~Debug(in_stack_0000000c);
        std::string::~string(local_13c);
        std::string::~string(local_15c);
      }
      cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,uVar4,in_stack_0000000c,in_stack_0000000c);
      if (cVar2 != '\0') {
        *(undefined4 *)(pIVar1 + uVar4 * 4) = 0;
      }
      *(undefined1 *)(in_stack_00000008 + 0x20) = 0;
      *in_stack_00000010 = 1;
      *in_stack_00000014 = 1;
      return 1;
    }
    uVar12 = (**(code **)**(undefined4 **)(in_stack_00000008 + 0x18))
                       (*(undefined4 **)(in_stack_00000008 + 0x18));
    uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar6 = (undefined4)uVar12;
    if ((char)uVar12 != '\0') {
      pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(in_stack_0000000c + 4);
      uVar4 = *(uint *)(in_stack_00000008 + 0x14);
      iVar7 = in_stack_00000008;
      if (0x36 < uVar4) {
        std::string::string(local_15c,"",local_14c);
        paVar14 = local_12c;
        puVar13 = &DAT_08663f96;
        std::string::string(local_13c,"",paVar14);
        ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar13,paVar14,uVar15);
        poVar5 = std::operator<<(local_fc,"1 setInput out of range: ");
        if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
        }
        else {
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
        }
        poVar5 = std::operator<<(poVar5,". Max is: ");
        std::ostream::operator<<(poVar5,0x37);
        ref2::Debug::~Debug(local_10c);
        std::string::~string(local_13c);
        std::string::~string(local_15c);
        iVar7 = extraout_ECX;
      }
      cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar1,uVar4,iVar7,iVar7);
      if (cVar2 != '\0') {
        *(undefined4 *)(pIVar1 + uVar4 * 4) = 0x3f800000;
      }
      *(undefined1 *)(in_stack_00000008 + 0x20) = 1;
      *in_stack_00000010 = 1;
      *in_stack_00000014 = 0;
      return 1;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(in_stack_0000000c + 4);
    uVar4 = *(uint *)(in_stack_00000008 + 0x14);
    if (0x36 < uVar4) {
      std::string::string(local_15c,"",local_14c);
      paVar14 = local_12c;
      puVar13 = &DAT_08663f96;
      std::string::string(local_13c,"",paVar14);
      ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar13,paVar14,in_stack_00000008);
      poVar5 = std::operator<<(local_fc,"1 setInput out of range: ");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
      }
      poVar5 = std::operator<<(poVar5,". Max is: ");
      std::ostream::operator<<(poVar5,0x37);
      ref2::Debug::~Debug(local_10c);
      std::string::~string(local_13c);
      uVar6 = std::string::~string(local_15c);
    }
    cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,uVar4,uVar6,uVar6);
    if (cVar2 != '\0') {
      *(undefined4 *)(pIVar1 + uVar4 * 4) = 0;
    }
    *in_stack_00000010 = 1;
    *in_stack_00000014 = 0;
    return 1;
  }
  iVar7 = *(int *)(in_stack_0000000c + 4);
  uVar4 = *(uint *)(in_stack_00000008 + 0x14);
  if (uVar4 < 0x37) {
LAB_0862c8bd:
    bVar3 = (byte)uVar4 & 0x1f;
    bVar3 = (byte)(*(uint *)(iVar7 + 0xdc) >> bVar3) |
            (byte)(*(uint *)(iVar7 + 0xe0) << 0x20 - bVar3);
    if ((uVar4 & 0x20) != 0) {
      bVar3 = (byte)(*(uint *)(iVar7 + 0xe0) >> ((byte)uVar4 & 0x1f));
    }
    bVar3 = bVar3 & 1;
  }
  else {
    uVar6 = extraout_EDX;
    std::string::string(local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string(local_13c,"",paVar14);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar13,paVar14,uVar6);
    poVar5 = std::operator<<(local_fc,"1 setInput out of range: ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
    }
    poVar5 = std::operator<<(poVar5,". Max is: ");
    std::ostream::operator<<(poVar5,0x37);
    ref2::Debug::~Debug(local_10c);
    std::string::~string(local_13c);
    std::string::~string(local_15c);
    bVar3 = 0;
    if (uVar4 < 0x37) goto LAB_0862c8bd;
  }
  if (bVar3 != 0) {
    *(undefined4 *)(iVar7 + uVar4 * 4) = 0;
  }
  *in_stack_00000010 = 1;
LAB_0862c914:
  *in_stack_00000014 = 1;
  return 1;
}

