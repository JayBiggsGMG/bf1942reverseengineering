// Original: mouseControlLookAtDirection
// Cleaned: mouseControlLookAtDirection
// Address: 0x0862EC00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::mouseControlLookAtDirection(dice::ref2::Vec3 const&, dice::ref2::Mat4 const&,
   float&, float&, float, dice::bf::ai::IPIControlInfo*, dice::ref2::io::PlayerInput*, bool*) */

void dice::bf::ai::mouseControlLookAtDirection
               (Vec3 *param_1,Mat4 *param_2,float *param_3,float *param_4,float param_5,
               IPIControlInfo *param_6,PlayerInput *param_7,bool *param_8)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  AIObjectControlInfo *pAVar7;
  int iVar8;
  float *pfVar9;
  ostream *poVar10;
  int iVar11;
  undefined4 extraout_ECX;
  PlayerInput *extraout_ECX_00;
  PlayerInput *pPVar12;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint uVar13;
  uint extraout_ECX_03;
  undefined4 uVar14;
  undefined4 extraout_EDX;
  float *pfVar15;
  string *this;
  longdouble lVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined1 *puVar20;
  allocator *paVar21;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  Debug local_25c [16];
  ostream local_24c [224];
  string local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  string local_12c [16];
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_2c [7];
  
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIPlanInterpreter/MouseControl.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x34;
  iVar6 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
  this = (string *)(*(int *)(iVar6 + 8) + 0x68);
  iVar6 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
  fVar18 = *(float *)param_1;
  fVar19 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  pfVar15 = (float *)(*(int *)(iVar6 + 8) + 0x74);
  local_260 = *(float *)(param_2 + 0x18) * fVar2 +
              *(float *)(param_2 + 0x10) * fVar18 + *(float *)(param_2 + 0x14) * fVar19;
  if (_DAT_086648ec <= local_260) {
    if (1.0 < local_260) {
      local_260 = 1.0;
    }
  }
  else {
    local_260 = _DAT_086648ec;
  }
  local_268 = *(float *)(param_2 + 8) * fVar2 +
              *(float *)(param_2 + 4) * fVar19 + *(float *)param_2 * fVar18;
  if (_DAT_086648ec <= local_268) {
    if (1.0 < local_268) {
      local_268 = 1.0;
    }
  }
  else {
    local_268 = _DAT_086648ec;
  }
  local_264 = local_268;
  local_26c = fVar18 * *(float *)(param_2 + 0x20) + fVar19 * *(float *)(param_2 + 0x24) +
              fVar2 * *(float *)(param_2 + 0x28);
  if (_DAT_086648ec <= local_26c) {
    if (1.0 < local_26c) {
      local_26c = 1.0;
    }
  }
  else {
    local_26c = _DAT_086648ec;
  }
  if ((_DAT_086b75c0 < *(float *)this) || (*pfVar15 < _DAT_08678f0c)) {
    local_2c[0] = 0.0;
    local_2c[1] = 0.0;
    local_2c[2] = 0.0;
    pAVar7 = (AIObjectControlInfo *)
             (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_6 + 4) + 0x20),5,param_6,param_6);
    AIObjectControlInfo::getCameraRelativeRotation(pAVar7,(Vec3 *)local_2c);
    fVar19 = 1.0;
    fVar18 = _DAT_086648ec;
    if ((_DAT_086648ec <= local_268) && (fVar18 = fVar19, local_268 <= 1.0)) {
      fVar18 = local_268;
    }
    if ((fVar18 <= 1.0) && (fVar19 = fVar18, fVar18 < _DAT_086648ec)) {
      fVar19 = _DAT_086648ec;
    }
    fVar18 = acosf(fVar19);
    fVar18 = (fVar18 - _DAT_08674bbc) * _DAT_086648ec;
    if (local_26c < 0.0) {
      fVar19 = 1.0;
      if ((fVar18 <= 0.0) && (fVar19 = _DAT_086648ec, 0.0 <= fVar18)) {
        fVar19 = 0.0;
      }
      fVar18 = fVar19 * _DAT_08678f0c - fVar18;
    }
    if (*(float *)this - _DAT_08674608 <= fVar18 + local_2c[0]) {
      if (_DAT_08674608 + *pfVar15 < fVar18 + local_2c[0]) {
        if ((local_2c[0] - _DAT_0869d968) + fVar18 < *(float *)this) {
          uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                             (*(int **)(*(int *)(param_6 + 4) + 0x20),5,extraout_ECX,extraout_ECX);
          uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar5 = *(uint *)(*(int *)((int)uVar17 + 8) + 0x60);
          if (0x36 < uVar5) {
            this = (string *)local_14c;
            std::string::string(local_16c,"",local_15c);
            paVar21 = local_13c;
            puVar20 = &DAT_08663f96;
            std::string::string(this,"",paVar21);
            ref2::Debug::Debug((Debug *)&local_11c,4,this,0,local_16c,puVar20,paVar21,uVar14);
            poVar10 = std::operator<<((ostream *)&local_10c,"1 setInput out of range: ");
            if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
               ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
              poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
            }
            else {
              poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
            }
            poVar10 = std::operator<<(poVar10,". Max is: ");
            std::ostream::operator<<(poVar10,0x37);
            ref2::Debug::~Debug((Debug *)&local_11c);
            std::string::~string(this);
            std::string::~string(local_16c);
          }
          cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                            ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar5,this,this);
          if (cVar3 != '\0') {
            *(undefined4 *)(param_7 + uVar5 * 4) = 0;
          }
          uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                             (*(int **)(*(int *)(param_6 + 4) + 0x20),5,param_6,param_6);
          uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar5 = *(uint *)(*(int *)((int)uVar17 + 8) + 100);
          if (0x36 < uVar5) {
            this = (string *)local_14c;
            std::string::string(local_16c,"",local_15c);
            paVar21 = local_13c;
            puVar20 = &DAT_08663f96;
            std::string::string(this,"",paVar21);
            ref2::Debug::Debug((Debug *)&local_11c,4,this,0,local_16c,puVar20,paVar21,uVar14);
            poVar10 = std::operator<<((ostream *)&local_10c,"1 setInput out of range: ");
            if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
               ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
              poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
            }
            else {
              poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
            }
            poVar10 = std::operator<<(poVar10,". Max is: ");
            std::ostream::operator<<(poVar10,0x37);
            ref2::Debug::~Debug((Debug *)&local_11c);
            std::string::~string(this);
            std::string::~string(local_16c);
          }
          cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                            ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar5,this,this);
          if (cVar3 == '\0') {
            return;
          }
          *(undefined4 *)(param_7 + uVar5 * 4) = 0;
          return;
        }
        local_264 = _DAT_086648ec;
      }
    }
    else {
      if (*pfVar15 < (local_2c[0] + _DAT_0869d968) - fVar18) {
        uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                           (*(int **)(*(int *)(param_6 + 4) + 0x20),5,extraout_ECX,extraout_ECX);
        uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar5 = *(uint *)(*(int *)((int)uVar17 + 8) + 0x60);
        if (0x36 < uVar5) {
          this = local_12c;
          std::string::string(this,"",local_13c);
          paVar21 = local_15c;
          puVar20 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar21);
          ref2::Debug::Debug((Debug *)&local_11c,4,(string *)local_14c,0,this,puVar20,paVar21,uVar14
                            );
          poVar10 = std::operator<<((ostream *)&local_10c,"1 setInput out of range: ");
          if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
          }
          else {
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
          }
          poVar10 = std::operator<<(poVar10,". Max is: ");
          std::ostream::operator<<(poVar10,0x37);
          ref2::Debug::~Debug((Debug *)&local_11c);
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          iVar6 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          std::string::~string(this);
          bVar4 = 0;
          uVar13 = extraout_ECX_03;
          if (0x36 < uVar5) goto LAB_086301a2;
        }
        bVar4 = (byte)uVar5 & 0x1f;
        uVar13 = uVar5 & 0x20;
        bVar4 = (byte)(*(uint *)(param_7 + 0xdc) >> bVar4) |
                (byte)(*(uint *)(param_7 + 0xe0) << 0x20 - bVar4);
        if (uVar13 != 0) {
          bVar4 = (byte)(*(uint *)(param_7 + 0xe0) >> ((byte)uVar5 & 0x1f));
        }
        bVar4 = bVar4 & 1;
LAB_086301a2:
        if (bVar4 != 0) {
          *(undefined4 *)(param_7 + uVar5 * 4) = 0;
        }
        uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                           (*(int **)(*(int *)(param_6 + 4) + 0x20),5,uVar13,uVar13);
        uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar5 = *(uint *)(*(int *)((int)uVar17 + 8) + 100);
        if (0x36 < uVar5) {
          this = (string *)local_14c;
          std::string::string(local_16c,"",local_15c);
          paVar21 = local_13c;
          puVar20 = &DAT_08663f96;
          std::string::string(this,"",paVar21);
          ref2::Debug::Debug((Debug *)&local_11c,4,this,0,local_16c,puVar20,paVar21,uVar14);
          poVar10 = std::operator<<((ostream *)&local_10c,"1 setInput out of range: ");
          if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
          }
          else {
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
          }
          poVar10 = std::operator<<(poVar10,". Max is: ");
          std::ostream::operator<<(poVar10,0x37);
          ref2::Debug::~Debug((Debug *)&local_11c);
          std::string::~string(this);
          std::string::~string(local_16c);
        }
        cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar5,this,this);
        if (cVar3 == '\0') {
          return;
        }
        *(undefined4 *)(param_7 + uVar5 * 4) = 0;
        return;
      }
      local_264 = 1.0;
    }
  }
  local_274 = 1.0;
  local_270 = local_274;
  if ((local_260 <= 0.0) && (local_270 = _DAT_086648ec, 0.0 <= local_260)) {
    local_270 = 0.0;
  }
  local_260 = ABS(local_260);
  fVar18 = log10f(local_260 * _DAT_08674bcc + 1.0);
  fVar18 = fVar18 * local_270;
  if (local_264 <= 0.0) {
    if (0.0 <= local_264) {
      local_274 = 0.0;
    }
    else {
      local_274 = _DAT_086648ec;
    }
  }
  local_264 = ABS(local_264);
  fVar19 = log10f(local_264 * _DAT_08674bcc + 1.0);
  local_274 = local_274 * fVar19;
  fVar19 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar18) && (fVar19 = 1.0, fVar18 <= 1.0)) {
    fVar19 = fVar18;
  }
  fVar18 = 1.0;
  if ((fVar19 <= 1.0) && (fVar18 = fVar19, fVar19 < _DAT_086648ec)) {
    fVar18 = _DAT_086648ec;
  }
  fVar18 = acosf(fVar18);
  fVar2 = _DAT_086648ec;
  fVar19 = 1.0;
  *param_3 = fVar18 - _DAT_08674bbc;
  fVar18 = fVar2;
  if ((fVar2 <= local_274) && (fVar18 = fVar19, local_274 <= 1.0)) {
    fVar18 = local_274;
  }
  if ((fVar18 <= 1.0) && (fVar19 = fVar18, fVar18 < fVar2)) {
    fVar19 = fVar2;
  }
  fVar18 = acosf(fVar19);
  fVar19 = _DAT_08674bbc;
  fVar18 = fVar18 - _DAT_08674bbc;
  *param_4 = fVar18;
  if ((ABS(*param_3) <= param_5) && (ABS(fVar18) <= param_5)) {
    uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_6 + 4) + 0x20),5,param_3,param_3);
    uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar5 = *(uint *)(*(int *)((int)uVar17 + 8) + 100);
    if (0x36 < uVar5) {
      this = (string *)local_14c;
      std::string::string(local_16c,"",local_15c);
      paVar21 = local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string(this,"",paVar21);
      ref2::Debug::Debug((Debug *)&local_11c,4,this,0,local_16c,puVar20,paVar21,uVar14);
      poVar10 = std::operator<<((ostream *)&local_10c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
      }
      else {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
      }
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug((Debug *)&local_11c);
      std::string::~string(this);
      std::string::~string(local_16c);
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar5,this,this);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_7 + uVar5 * 4) = 0;
    }
    uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_6 + 4) + 0x20),5,param_6,param_6);
    uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar6 = *(int *)((int)uVar17 + 8);
    uVar5 = *(uint *)(iVar6 + 0x60);
    if (0x36 < uVar5) {
      std::string::string(local_16c,"",local_15c);
      paVar21 = local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      ref2::Debug::Debug((Debug *)&local_11c,4,(string *)local_14c,0,local_16c,puVar20,paVar21,
                         uVar14);
      poVar10 = std::operator<<((ostream *)&local_10c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
      }
      else {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
      }
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug((Debug *)&local_11c);
      std::string::~string((string *)local_14c);
      iVar6 = std::string::~string(local_16c);
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar5,iVar6,iVar6);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_7 + uVar5 * 4) = 0;
    }
    if (param_8 == (bool *)0x0) {
      return;
    }
    *param_8 = true;
    return;
  }
  if (local_26c < 0.0) {
    if (*param_4 <= 0.0) {
      fVar18 = 0.0;
      if (*param_4 < 0.0) {
        fVar18 = _DAT_086648ec;
      }
    }
    else {
      fVar18 = 1.0;
    }
    *param_4 = fVar18 * fVar19;
  }
  if (param_8 != (bool *)0x0) {
    iVar6 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_6 + 4) + 0x20),5,this,this);
    iVar6 = *(int *)(iVar6 + 8);
    this = (string *)(iVar6 + 0x68);
    iVar8 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
    iVar8 = *(int *)(iVar8 + 8);
    pfVar15 = (float *)(iVar8 + 0x74);
    pAVar7 = (AIObjectControlInfo *)
             (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
    pfVar9 = (float *)AIObjectControlInfo::getCameraTransformation(pAVar7);
    pAVar7 = (AIObjectControlInfo *)
             (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
    AIObjectControlInfo::getCameraBaseTransformation(pAVar7,(Mat4 *)&local_11c);
    uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
    uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar11 = *(int *)((int)uVar17 + 8);
    uVar5 = *(uint *)(iVar11 + 0x60);
    if (0x36 < uVar5) {
      std::string::string(local_16c,"",local_15c);
      paVar21 = local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      ref2::Debug::Debug(local_25c,4,local_14c,0,local_16c,puVar20,paVar21,uVar14);
      poVar10 = std::operator<<(local_24c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
      }
      else {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
      }
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(local_25c);
      std::string::~string((string *)local_14c);
      iVar11 = std::string::~string(local_16c);
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar5,iVar11,iVar11);
    pPVar12 = extraout_ECX_00;
    if (cVar3 != '\0') {
      *(undefined4 *)(param_7 + uVar5 * 4) = 0;
      pPVar12 = param_7;
    }
    uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_6 + 4) + 0x20),5,pPVar12,pPVar12);
    uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar11 = *(int *)((int)uVar17 + 8);
    uVar5 = *(uint *)(iVar11 + 100);
    if (0x36 < uVar5) {
      std::string::string(local_16c,"",local_15c);
      paVar21 = local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      ref2::Debug::Debug(local_25c,4,local_14c,0,local_16c,puVar20,paVar21,uVar14);
      poVar10 = std::operator<<(local_24c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
      }
      else {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
      }
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(local_25c);
      std::string::~string((string *)local_14c);
      iVar11 = std::string::~string(local_16c);
    }
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar5,iVar11,iVar11);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_7 + uVar5 * 4) = 0;
    }
    local_27c = 0.0;
    fVar18 = *param_3;
    if (((byte)(fVar18 < 0.0 | (byte)((ushort)((ushort)NAN(fVar18) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar18 == 0.0) << 0xe) >> 8)) != 0x40) &&
       ((fVar18 = *(float *)(iVar6 + 0x6c),
        (byte)(fVar18 < _DAT_086b75c0 |
               (byte)((ushort)((ushort)(NAN(fVar18) || NAN(_DAT_086b75c0)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar18 == _DAT_086b75c0) << 0xe) >> 8)) != 0x40 ||
        (fVar18 = *(float *)(iVar8 + 0x78),
        (byte)(fVar18 < _DAT_08678f0c |
               (byte)((ushort)((ushort)(NAN(fVar18) || NAN(_DAT_08678f0c)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar18 == _DAT_08678f0c) << 0xe) >> 8)) != 0x40)))) {
      fVar19 = 1.0;
      fVar2 = local_104 * pfVar9[10] + local_10c * pfVar9[8] + local_108 * pfVar9[9];
      fVar18 = _DAT_086648ec;
      if ((_DAT_086648ec <= fVar2) && (fVar18 = fVar19, fVar2 <= 1.0)) {
        fVar18 = fVar2;
      }
      if (fVar18 <= 0.0) {
        if (fVar18 < 0.0) {
          local_27c = _DAT_086648ec;
        }
      }
      else {
        local_27c = 1.0;
      }
      fVar2 = local_10c * pfVar9[4] + local_108 * pfVar9[5] + local_104 * pfVar9[6];
      fVar18 = _DAT_086648ec;
      if ((_DAT_086648ec <= fVar2) && (fVar18 = fVar19, fVar2 <= 1.0)) {
        fVar18 = fVar2;
      }
      if ((fVar18 <= 1.0) && (fVar19 = fVar18, fVar18 < _DAT_086648ec)) {
        fVar19 = _DAT_086648ec;
      }
      fVar19 = acosf(fVar19);
      fVar18 = *param_3;
      if ((0.0 < fVar18) && (fVar19 * local_27c <= _DAT_08674608 + *(float *)(iVar6 + 0x6c)))
      goto LAB_0862f2d9;
      if (0.0 <= fVar18) {
        fVar2 = *(float *)(iVar8 + 0x78);
      }
      else {
        fVar2 = *(float *)(iVar8 + 0x78);
        if (fVar2 - _DAT_08674608 <= fVar19 * local_27c) goto LAB_0862f2d9;
      }
      if (_DAT_08678f0c < (fVar2 - *(float *)(iVar6 + 0x6c)) - ABS(fVar18)) {
        fVar19 = local_f4 * pfVar9[10] + local_f8 * pfVar9[9] + local_fc * pfVar9[8];
        if (fVar19 <= 0.0) {
          fVar2 = 0.0;
          if (fVar19 < 0.0) {
            fVar2 = _DAT_086648ec;
          }
        }
        else {
          fVar2 = 1.0;
        }
        fVar19 = local_f4 * *(float *)(param_1 + 8) +
                 local_fc * *(float *)param_1 + local_f8 * *(float *)(param_1 + 4);
        if ((byte)(fVar2 < fVar19 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar19)) << 10) >> 8)
                  | (byte)((ushort)((ushort)(fVar2 == fVar19) << 0xe) >> 8)) != 0x40) {
          if (fVar18 < 0.0) {
            *param_3 = fVar18 + _DAT_0869d968;
          }
          else {
            *param_3 = -(_DAT_0869d968 - fVar18);
          }
        }
      }
    }
    local_280 = 0.0;
    fVar18 = *param_4;
    if (((byte)(fVar18 < 0.0 | (byte)((ushort)((ushort)NAN(fVar18) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar18 == 0.0) << 0xe) >> 8)) != 0x40) &&
       ((fVar18 = *(float *)this,
        (byte)(fVar18 < _DAT_086b75c0 |
               (byte)((ushort)((ushort)(NAN(fVar18) || NAN(_DAT_086b75c0)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar18 == _DAT_086b75c0) << 0xe) >> 8)) != 0x40 ||
        (fVar18 = *pfVar15,
        (byte)(fVar18 < _DAT_08678f0c |
               (byte)((ushort)((ushort)(NAN(fVar18) || NAN(_DAT_08678f0c)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar18 == _DAT_08678f0c) << 0xe) >> 8)) != 0x40)))) {
      fVar19 = 1.0;
      fVar2 = local_114 * pfVar9[10] + local_11c * pfVar9[8] + local_118 * pfVar9[9];
      fVar18 = _DAT_086648ec;
      if ((_DAT_086648ec <= fVar2) && (fVar18 = fVar19, fVar2 <= 1.0)) {
        fVar18 = fVar2;
      }
      if (fVar18 <= 0.0) {
        if (fVar18 < 0.0) {
          local_280 = _DAT_086648ec;
        }
      }
      else {
        local_280 = 1.0;
      }
      fVar2 = local_11c * *pfVar9 + local_118 * pfVar9[1] + local_114 * pfVar9[2];
      fVar18 = _DAT_086648ec;
      if ((_DAT_086648ec <= fVar2) && (fVar18 = fVar19, fVar2 <= 1.0)) {
        fVar18 = fVar2;
      }
      if ((fVar18 <= 1.0) && (fVar19 = fVar18, fVar18 < _DAT_086648ec)) {
        fVar19 = _DAT_086648ec;
      }
      fVar19 = acosf(fVar19);
      fVar18 = *param_4;
      if ((0.0 < fVar18) && (*pfVar15 - _DAT_08674608 <= fVar19 * local_280)) {
LAB_0862f2d9:
        *param_8 = false;
        return;
      }
      if (0.0 <= fVar18) {
        fVar2 = *(float *)this;
      }
      else {
        fVar2 = *(float *)this;
        if (fVar19 * local_280 <= fVar2 + _DAT_08674608) goto LAB_0862f2d9;
      }
      if (_DAT_08678f0c < (*pfVar15 - fVar2) - ABS(fVar18)) {
        fVar19 = local_114 * pfVar9[10] + local_118 * pfVar9[9] + local_11c * pfVar9[8];
        if (fVar19 <= 0.0) {
          fVar2 = 0.0;
          if (fVar19 < 0.0) {
            fVar2 = _DAT_086648ec;
          }
        }
        else {
          fVar2 = 1.0;
        }
        fVar19 = local_114 * *(float *)(param_1 + 8) +
                 local_11c * *(float *)param_1 + local_118 * *(float *)(param_1 + 4);
        if ((byte)(fVar2 < fVar19 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar19)) << 10) >> 8)
                  | (byte)((ushort)((ushort)(fVar2 == fVar19) << 0xe) >> 8)) != 0x40) {
          if (fVar18 < 0.0) {
            *param_4 = fVar18 + _DAT_0869d968;
          }
          else {
            *param_4 = -(_DAT_0869d968 - fVar18);
          }
        }
      }
    }
    *param_8 = true;
  }
  iVar6 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_6 + 4) + 0x20),5,this,this);
  fVar18 = *(float *)(*(int *)(iVar6 + 8) + 8);
  if (fVar18 <= 0.0) {
    local_284 = 0.0;
    fVar19 = _DAT_086648ec;
    if (fVar18 < 0.0) goto LAB_0862f5d8;
  }
  else {
    fVar19 = 1.0;
LAB_0862f5d8:
    local_284 = fVar19;
  }
  fVar19 = 1.0;
  fVar18 = *param_3;
  if ((fVar18 <= 0.0) && (fVar19 = 0.0, fVar18 < 0.0)) {
    fVar19 = _DAT_086648ec;
  }
  lVar16 = (longdouble)SCurve::calculate(ABS(fVar18));
  iVar6 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
  fVar18 = (float)((longdouble)fVar19 * lVar16 * (longdouble)local_284) *
           *(float *)(*(int *)(iVar6 + 8) + 0x28);
  if (_DAT_08674604 < fVar18) {
    fVar18 = 4.0;
  }
  if (fVar18 <= _DAT_0869dee0) {
    fVar18 = -4.0;
  }
  uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_6 + 4) + 0x20),5,extraout_ECX_01,extraout_ECX_01);
  uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar6 = *(int *)((int)uVar17 + 8);
  uVar5 = *(uint *)(iVar6 + 0x60);
  if (0x36 < uVar5) {
    this = (string *)local_25c;
    std::string::string(local_16c,"",local_15c);
    paVar21 = local_13c;
    puVar20 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar21);
    ref2::Debug::Debug((Debug *)this,4,local_14c,0,local_16c,puVar20,paVar21,uVar14);
    poVar10 = std::operator<<(local_24c,"1 setInput out of range: ");
    if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
    }
    else {
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
    }
    poVar10 = std::operator<<(poVar10,". Max is: ");
    std::ostream::operator<<(poVar10,0x37);
    ref2::Debug::~Debug((Debug *)this);
    std::string::~string((string *)local_14c);
    iVar6 = std::string::~string(local_16c);
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar5,iVar6,iVar6);
  if (cVar3 != '\0') {
    *(float *)(param_7 + uVar5 * 4) = fVar18;
  }
  iVar6 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_6 + 4) + 0x20),5,this,this);
  fVar18 = *(float *)(*(int *)(iVar6 + 8) + 0xc);
  if (fVar18 <= 0.0) {
    local_288 = 0.0;
    fVar19 = _DAT_086648ec;
    if (0.0 <= fVar18) goto LAB_0862f719;
  }
  else {
    fVar19 = 1.0;
  }
  local_288 = fVar19;
LAB_0862f719:
  fVar19 = 1.0;
  fVar18 = *param_4;
  if ((fVar18 <= 0.0) && (fVar19 = 0.0, fVar18 < 0.0)) {
    fVar19 = _DAT_086648ec;
  }
  lVar16 = (longdouble)SCurve::calculate(ABS(fVar18));
  iVar6 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
  local_28c = (float)((longdouble)fVar19 * lVar16 * (longdouble)local_288) *
              *(float *)(*(int *)(iVar6 + 8) + 0x2c);
  if (_DAT_08674604 < local_28c) {
    local_28c = 4.0;
  }
  if (local_28c <= _DAT_0869dee0) {
    local_28c = -4.0;
  }
  uVar17 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_6 + 4) + 0x20),5,extraout_ECX_02,extraout_ECX_02);
  uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar5 = *(uint *)(*(int *)((int)uVar17 + 8) + 100);
  if (0x36 < uVar5) {
    std::string::string(local_16c,"",local_15c);
    paVar21 = local_13c;
    puVar20 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar21);
    ref2::Debug::Debug(local_25c,4,(string *)local_14c,0,local_16c,puVar20,paVar21,uVar14);
    poVar10 = std::operator<<(local_24c,"1 setInput out of range: ");
    if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
    }
    else {
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar5);
    }
    poVar10 = std::operator<<(poVar10,". Max is: ");
    std::ostream::operator<<(poVar10,0x37);
    ref2::Debug::~Debug(local_25c);
    std::string::~string((string *)local_14c);
    std::string::~string(local_16c);
    uVar14 = extraout_EDX;
  }
  cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar5,uVar14,uVar14);
  if (cVar3 != '\0') {
    *(float *)(param_7 + uVar5 * 4) = local_28c;
  }
  return;
}

