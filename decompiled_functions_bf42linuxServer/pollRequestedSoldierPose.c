// Original: pollRequestedSoldierPose
// Cleaned: pollRequestedSoldierPose
// Address: 0x085359A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::pollRequestedSoldierPose() */

void __thiscall dice::bf::ai::BotMain::pollRequestedSoldierPose(BotMain *this)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  undefined2 extraout_var;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar9;
  bool bVar10;
  ushort uVar11;
  longdouble lVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  allocator *paVar15;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  lVar12 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  fVar2 = (float)lVar12;
  if ((*(int *)(this + 0x1cc) != 3) && (this[0x1d4] == (BotMain)0x0)) {
    fVar4 = _DAT_0866d614 + *(float *)(this + 0x1d0);
    uVar11 = (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
             (ushort)(fVar4 == fVar2) << 0xe;
    uVar7 = CONCAT22(extraout_var,uVar11);
    if ((char)(uVar11 >> 8) == '\0') {
      pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
      cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        (pIVar9,0x1c,uVar7,uVar7);
      if (cVar5 == '\0') {
        return;
      }
      *(undefined4 *)(pIVar9 + 0x70) = 0;
      return;
    }
  }
  uVar8 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar8 == 0) ||
     (iVar6 = *informationManager + uVar8 * 8,
     (uint)*(ushort *)(iVar6 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + -8);
  }
  if (iVar6 == 0) {
    return;
  }
  uVar13 = (**(code **)(**(int **)(iVar6 + 0x20) + 0xa0))(*(int **)(iVar6 + 0x20));
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar6 = (int)uVar13;
  if (iVar6 != 2) {
    if (iVar6 < 3) {
      if (iVar6 == 1) {
        iVar6 = *(int *)(this + 0x1cc);
        if (iVar6 != 2) {
          if (iVar6 < 3) {
            bVar10 = iVar6 != 1;
            iVar6 = 0;
            if (bVar10) {
              return;
            }
LAB_08535a87:
            pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
            cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                              (pIVar9,0x1d,iVar6,iVar6);
            if (cVar5 != '\0') {
              *(undefined4 *)(pIVar9 + 0x74) = 0;
            }
            pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
            cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                              (pIVar9,0x1c,extraout_ECX,extraout_ECX);
            goto joined_r0x08535cc6;
          }
          if (iVar6 != 3) {
            return;
          }
          goto LAB_08535ac5;
        }
LAB_08535b0f:
        pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
        uVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          (pIVar9,0x1d,iVar6,iVar6);
        if ((char)uVar7 != '\0') {
          uVar7 = 0x3f800000;
          *(undefined4 *)(pIVar9 + 0x74) = 0x3f800000;
        }
        pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
        cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          (pIVar9,0x1c,uVar7,uVar7);
        if (cVar5 == '\0') goto LAB_08535afd;
        uVar7 = 0;
        goto LAB_08535afa;
      }
    }
    else if (iVar6 == 3) {
      iVar6 = *(int *)(this + 0x1cc);
      if (iVar6 == 2) goto LAB_08535b0f;
      if (2 < iVar6) {
        if (iVar6 != 3) goto LAB_08535b6a;
        goto LAB_08535a87;
      }
      iVar6 = iVar6 + -1;
      iVar3 = iVar6;
      goto LAB_08535b64;
    }
    *(undefined4 *)(this + 0x1cc) = 1;
LAB_08535a61:
    this[0x1d4] = (BotMain)0x0;
    return;
  }
  iVar6 = *(int *)(this + 0x1cc);
  if (iVar6 == 2) {
    pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    uVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar9,0x1d,uVar7,uVar7);
    if ((char)uVar7 != '\0') {
      uVar7 = 0x3f800000;
      *(undefined4 *)(pIVar9 + 0x74) = 0x3f800000;
    }
    pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar9,0x1c,uVar7,uVar7);
joined_r0x08535cc6:
    if (cVar5 != '\0') {
      *(undefined4 *)(pIVar9 + 0x70) = 0;
    }
    goto LAB_08535a61;
  }
  if (iVar6 < 3) {
    if (iVar6 != 1) goto LAB_08535b6a;
    pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar9,0x1c,0,0);
    if (cVar5 != '\0') {
      *(undefined4 *)(pIVar9 + 0x70) = 0;
    }
    pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
    cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar9,0x1d,extraout_ECX_00,extraout_ECX_00);
    if (cVar5 != '\0') {
      *(undefined4 *)(pIVar9 + 0x74) = 0;
    }
    goto LAB_08535afd;
  }
  iVar3 = iVar6 + -3;
LAB_08535b64:
  if (iVar3 != 0) {
LAB_08535b6a:
    std::string::string((string *)local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar14,paVar15,uVar7);
    std::operator<<(local_fc,"Internal error, unknown pose.");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (0 < iVar6) {
      return;
    }
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    return;
  }
LAB_08535ac5:
  pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
  uVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    (pIVar9,0x1d,iVar6,iVar6);
  if ((char)uVar7 != '\0') {
    uVar7 = 0;
    *(undefined4 *)(pIVar9 + 0x74) = 0;
  }
  pIVar9 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(this + 4);
  cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    (pIVar9,0x1c,uVar7,uVar7);
  if (cVar5 == '\0') goto LAB_08535afd;
  uVar7 = 0x3f800000;
LAB_08535afa:
  *(undefined4 *)(pIVar9 + 0x70) = uVar7;
LAB_08535afd:
  *(float *)(this + 0x1d0) = fVar2;
  this[0x1d4] = (BotMain)0x1;
  return;
}

