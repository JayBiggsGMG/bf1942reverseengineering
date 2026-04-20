// Original: execute
// Cleaned: execute
// Address: 0x0862D060


/* dice::bf::ai::EntryTriggerContinously::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryTriggerContinously::execute
          (EntryTriggerContinously *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4
          )

{
  undefined4 *puVar1;
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  ostream *poVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  BotScript *extraout_ECX;
  int *extraout_ECX_00;
  undefined4 extraout_EDX;
  int *piVar10;
  int *piVar11;
  int unaff_EDI;
  longdouble lVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  string local_15c [16];
  allocator local_14c [16];
  string local_13c [16];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar10 = checkpointPassed(char*,int)::mask;
  uVar5 = currentCheckpoint + 1 & (uint)checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIPlanInterpreter/EntryTriggerContinously.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x3c;
  piVar9 = informationManager;
  if ((*(int *)(param_1 + 0x14) == 8) || (*(int *)(param_1 + 0x14) == 0x17)) {
    uVar5 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar7 = *piVar9 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar5 >> 0x10)) {
      unaff_EDI = 0;
    }
    else {
      unaff_EDI = *(int *)(iVar7 + -8);
    }
    piVar11 = (int *)0x0;
    if (unaff_EDI != -0x24) {
      piVar11 = *(int **)(unaff_EDI + 0x34);
    }
    piVar10 = piVar9;
    if ((piVar11 != (int *)0x0) && (iVar7 = (**(code **)(*piVar11 + 0x14))(piVar11), iVar7 != -1)) {
      iVar7 = *piVar11;
      uVar8 = (**(code **)(iVar7 + 0x14))(piVar11);
      piVar9 = (int *)(**(code **)(iVar7 + 0x1c))(piVar11,uVar8);
      piVar10 = informationManager;
      if (piVar9 == (int *)0x0) {
        *param_3 = false;
        goto LAB_0862d0cb;
      }
      if ((*(byte *)(unaff_EDI + 4) & 0x10) == 0) {
        uVar5 = (**(code **)(*(int *)param_2 + 0x80))(param_2);
        if (((uVar5 & 0xffff) == 0) ||
           (iVar7 = *piVar10 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar5 >> 0x10)
           ) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(iVar7 + -8);
        }
        if (iVar7 == 0) goto LAB_0862d0ad;
        if ((*(byte *)(iVar7 + 4) & 0x10) == 0) goto LAB_0862d552;
        cVar3 = (**(code **)(**(int **)(unaff_EDI + 0x20) + 0x6c))(*(int **)(unaff_EDI + 0x20));
        piVar11 = piVar9;
        if ((cVar3 == '\0') && ((*(byte *)(unaff_EDI + 4) & 0x40) == 0)) {
          lVar12 = (longdouble)(**(code **)(*IAISettings::instance + 0x40))(IAISettings::instance);
          piVar10 = (int *)(float)lVar12;
          iVar7 = *piVar9;
          uVar8 = 0x40400000;
        }
        else {
          lVar12 = (longdouble)(**(code **)(*IAISettings::instance + 0x40))(IAISettings::instance);
          piVar10 = (int *)(float)lVar12;
          iVar7 = *piVar9;
          uVar8 = 0x3f800000;
        }
      }
      else {
LAB_0862d552:
        lVar12 = (longdouble)(**(code **)(*IAISettings::instance + 0x40))(IAISettings::instance);
        piVar10 = (int *)(float)lVar12;
        iVar7 = *piVar9;
        uVar8 = 0;
        piVar11 = extraout_ECX_00;
      }
      lVar12 = (longdouble)(**(code **)(*(int *)param_2 + 0x84))(param_2,piVar11,piVar11,uVar8);
      (**(code **)(iVar7 + 0x84))(piVar9,piVar10,(float)lVar12);
    }
  }
LAB_0862d0ad:
  cVar3 = (**(code **)**(undefined4 **)(param_1 + 0x20))
                    (*(undefined4 **)(param_1 + 0x20),param_2,unaff_EDI,unaff_EDI);
  if (cVar3 != '\0') {
    *param_3 = true;
LAB_0862d0cb:
    *param_4 = true;
    return 1;
  }
  cVar3 = (**(code **)**(undefined4 **)(param_1 + 0x18))
                    (*(undefined4 **)(param_1 + 0x18),param_2,piVar10,piVar10);
  if (cVar3 == '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    if (((puVar1 == (undefined4 *)0x0) || (param_1[0x24] == (BotScript)0x0)) ||
       (cVar3 = (**(code **)*puVar1)(puVar1,param_2,piVar10,piVar10), cVar3 != '\0')) {
      uVar5 = *(uint *)(param_1 + 0x14);
      pIVar2 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
      if (0x36 < uVar5) {
        std::string::string(local_15c,"",local_14c);
        paVar14 = local_12c;
        puVar13 = &DAT_08663f96;
        std::string::string(local_13c,"",paVar14);
        ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar13,paVar14,param_1);
        poVar6 = std::operator<<(local_fc,"2 setInput out of range: ");
        if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar5);
        }
        else {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar5);
        }
        poVar6 = std::operator<<(poVar6,". Max is: ");
        std::ostream::operator<<(poVar6,0x37);
        ref2::Debug::~Debug(local_10c);
        std::string::~string(local_13c);
        param_2 = (Bot *)std::string::~string(local_15c);
      }
      cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar2,uVar5,param_2,param_2);
      if (cVar3 != '\0') {
        *(undefined4 *)(pIVar2 + uVar5 * 4) = 0;
      }
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x14);
      pIVar2 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
      if (0x36 < uVar5) {
        std::string::string(local_15c,"",local_14c);
        paVar14 = local_12c;
        puVar13 = &DAT_08663f96;
        std::string::string(local_13c,"",paVar14);
        ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar13,paVar14,param_2);
        poVar6 = std::operator<<(local_fc,"2 setInput out of range: ");
        if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar5);
        }
        else {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar5);
        }
        poVar6 = std::operator<<(poVar6,". Max is: ");
        std::ostream::operator<<(poVar6,0x37);
        ref2::Debug::~Debug(local_10c);
        std::string::~string(local_13c);
        std::string::~string(local_15c);
        param_1 = extraout_ECX;
      }
      cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar2,uVar5,param_1,param_1);
      if (cVar3 != '\0') {
        *(undefined4 *)(pIVar2 + uVar5 * 4) = 0x3f800000;
      }
    }
    goto LAB_0862d155;
  }
  uVar5 = *(uint *)(param_1 + 0x14);
  iVar7 = *(int *)(param_2 + 4);
  if (uVar5 < 0x37) {
LAB_0862d10d:
    bVar4 = (byte)uVar5 & 0x1f;
    bVar4 = (byte)(*(uint *)(iVar7 + 0xdc) >> bVar4) |
            (byte)(*(uint *)(iVar7 + 0xe0) << 0x20 - bVar4);
    if ((uVar5 & 0x20) != 0) {
      bVar4 = (byte)(*(uint *)(iVar7 + 0xe0) >> ((byte)uVar5 & 0x1f));
    }
    bVar4 = bVar4 & 1;
  }
  else {
    uVar8 = extraout_EDX;
    std::string::string(local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string(local_13c,"",paVar14);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar13,paVar14,uVar8);
    poVar6 = std::operator<<(local_fc,"2 setInput out of range: ");
    if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar5);
    }
    else {
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar5);
    }
    poVar6 = std::operator<<(poVar6,". Max is: ");
    std::ostream::operator<<(poVar6,0x37);
    ref2::Debug::~Debug(local_10c);
    std::string::~string(local_13c);
    std::string::~string(local_15c);
    bVar4 = 0;
    if (uVar5 < 0x37) goto LAB_0862d10d;
  }
  if (bVar4 != 0) {
    *(undefined4 *)(iVar7 + uVar5 * 4) = 0x3f800000;
  }
  param_1[0x24] = (BotScript)0x1;
LAB_0862d155:
  *param_3 = true;
  *param_4 = false;
  return 1;
}

