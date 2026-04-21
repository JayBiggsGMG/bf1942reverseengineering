// Original: handlePlayerInput
// Cleaned: handlePlayerInput
// Address: 0x0827ACE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void __thiscall
dice::ref2::world::BFSoldier::handlePlayerInput
          (BFSoldier *this,IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  BFSoldier BVar4;
  BFSoldier *pBVar5;
  char cVar6;
  AnimationStateMachineInstance *this_00;
  uint uVar7;
  uint uVar8;
  BFSoldier *pBVar9;
  undefined2 uVar20;
  BaseMatrix4 *pBVar10;
  BaseMatrix4 *pBVar11;
  float *pfVar12;
  IPlayerObject *pIVar13;
  int iVar14;
  int *piVar15;
  float *pfVar16;
  BFSoldier *pBVar17;
  BFSoldier *pBVar18;
  undefined2 extraout_var;
  allocator *paVar19;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar21;
  BFSoldier *extraout_ECX;
  BFSoldier *extraout_ECX_00;
  BFSoldier *extraout_ECX_01;
  allocator *extraout_ECX_02;
  allocator *paVar22;
  undefined4 extraout_ECX_03;
  char extraout_DL;
  int *piVar23;
  BFSoldier *extraout_EDX;
  BaseMatrix4 *pBVar24;
  PlayerInput *pPVar25;
  BaseMatrix4 **ppBVar26;
  bool bVar27;
  ushort uVar28;
  longdouble lVar29;
  longdouble lVar30;
  undefined8 uVar31;
  Mat4 *pMVar32;
  undefined4 uVar33;
  char *pcVar34;
  undefined1 *puVar35;
  allocator *paVar36;
  BaseMatrix4 *pBVar37;
  float local_2ec;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  allocator *local_2bc;
  float local_2b8;
  float local_2b4;
  BFSoldier *local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  BaseMatrix4 *local_29c;
  BaseMatrix4 *local_298;
  BaseMatrix4 *local_294;
  BaseMatrix4 *local_290;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  BFSoldier *local_25c;
  float local_258;
  float local_254;
  BFSoldier *local_24c;
  float local_248;
  float local_244;
  BFSoldier *local_23c;
  undefined4 local_238;
  undefined4 local_234;
  float local_22c;
  float local_228;
  float local_224;
  undefined4 local_21c;
  float local_218;
  undefined4 local_214;
  float local_20c [4];
  ostream local_1fc [224];
  BaseMatrix4 *local_11c [4];
  float local_10c;
  float local_108;
  float local_fc;
  BFSoldier *local_f8;
  float local_ec;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_ac;
  float local_a8;
  uint local_40;
  BaseMatrix4 *local_3c;
  BFSoldier *local_2c;
  float local_28;
  float local_24;
  
  if (this[0x245] != (BFSoldier)0x0) {
    return;
  }
  iVar14 = *(int *)(this + 0x4c);
  piVar15 = *(int **)(this + 0x60);
  if (piVar15 == (int *)0x0) {
    return;
  }
  iVar21 = *(int *)(this + 0x50);
  bVar27 = iVar21 != 0;
  local_2c = (BFSoldier *)0x0;
  local_28 = 0.0;
  local_24 = 0.0;
  (**(code **)(*piVar15 + 0x44))(piVar15,&local_2c,iVar21,iVar21);
  this_00 = (AnimationStateMachineInstance *)(this + 0x294);
  uVar7 = anim::AnimationStateMachineInstance::getCurrentStateFlags(this_00);
  pPVar25 = param_2;
  ppBVar26 = local_11c;
  for (iVar21 = 0x3b; iVar21 != 0; iVar21 = iVar21 + -1) {
    *ppBVar26 = *(BaseMatrix4 **)pPVar25;
    pPVar25 = pPVar25 + 4;
    ppBVar26 = ppBVar26 + 1;
  }
  pPVar25 = param_2;
  pBVar18 = this + 0x40c;
  for (iVar21 = 0x3b; iVar21 != 0; iVar21 = iVar21 + -1) {
    *(undefined4 *)pBVar18 = *(undefined4 *)pPVar25;
    pPVar25 = pPVar25 + 4;
    pBVar18 = pBVar18 + 4;
  }
  iVar21 = (**(code **)(*(int *)this + 0x40))(this);
  local_2c = *(BFSoldier **)(iVar21 + 0x20);
  local_28 = *(float *)(iVar21 + 0x24);
  local_24 = *(float *)(iVar21 + 0x28);
  handleClimbAction(this,(PlayerInput *)local_11c,(Vec3 *)&local_2c);
  handleSwimAction((PlayerInput *)this,(Vec3 *)local_11c);
  if ((bVar27) && ((uVar7 & 4) != 0)) {
    uVar8 = local_40 >> 4 & 1;
    if ((char)uVar8 != '\0') {
      local_10c = 0.0;
    }
    cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,0,uVar8,uVar8);
    if (cVar6 != '\0') {
      local_11c[0] = (BaseMatrix4 *)0x0;
    }
  }
  uVar28 = *(ushort *)(this + 0x3e6);
  pBVar17 = this;
  if ((uVar28 & 0x10) != 0) {
    cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,3,pBVar18,pBVar18);
    if (cVar6 != '\0') {
      local_11c[3] = (BaseMatrix4 *)0x0;
    }
    cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,0,uVar28,uVar28);
    if (cVar6 == '\0') {
      uVar28 = *(ushort *)(this + 0x3e6);
      pBVar17 = extraout_EDX;
    }
    else {
      local_11c[0] = (BaseMatrix4 *)0x0;
      uVar28 = *(ushort *)(this + 0x3e6);
    }
  }
  if ((local_40 & 1) == 0) {
    local_294 = (BaseMatrix4 *)0x0;
  }
  else {
    local_294 = local_11c[0];
  }
  local_290 = local_294;
  local_29c = (BaseMatrix4 *)0x0;
  if ((local_40 >> 3 & 1) != 0) {
    local_29c = local_11c[3];
  }
  local_298 = local_29c;
  local_2a4 = 0.0;
  if ((local_40 >> 4 & 1) != 0) {
    local_2a4 = local_10c;
  }
  local_2a0 = local_2a4;
  local_2ac = 0.0;
  if ((local_40 >> 5 & 1) != 0) {
    local_2ac = local_108;
  }
  local_2a8 = local_2ac;
  pBVar18 = (BFSoldier *)0x0;
  if ((local_40 >> 9 & 1) != 0) {
    pBVar18 = local_f8;
  }
  pBVar9 = (BFSoldier *)(local_40 >> 0xc & 1);
  local_2b8 = 0.0;
  if ((char)pBVar9 != '\0') {
    local_2b8 = local_ec;
  }
  local_2b4 = local_2b8;
  if (((uVar28 & 0x40) == 0) && (pBVar9 = this, *(int *)(this + 0x3c8) == 0)) {
    cVar6 = '\0';
    if (!bVar27) {
      pBVar5 = *(BFSoldier **)(this + 0x11c);
      pBVar9 = *(BFSoldier **)pBVar5;
      if (pBVar9 != pBVar5) {
        while( true ) {
          local_24c = pBVar9;
          pBVar9 = (BFSoldier *)0x0;
          if ((local_24c != pBVar5) && (cVar6 == '\0')) {
            pBVar9 = (BFSoldier *)0x1;
          }
          pBVar17 = local_24c;
          local_23c = pBVar5;
          if ((char)pBVar9 == '\0') break;
          cVar6 = *(char *)(*(int *)(*(int *)(local_24c + 8) + 0x4c) + 0x188);
          pBVar9 = *(BFSoldier **)local_24c;
        }
      }
    }
    if (cVar6 == '\0') {
      uVar33 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                         ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,3,pBVar17,pBVar17);
      if ((char)uVar33 != '\0') {
        local_11c[3] = (BaseMatrix4 *)0x0;
      }
      pBVar9 = (BFSoldier *)
               io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                         ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,0,uVar33,uVar33);
      if ((char)pBVar9 != '\0') {
        local_11c[0] = (BaseMatrix4 *)0x0;
      }
    }
  }
  uVar20 = (undefined2)((uint)pBVar9 >> 0x10);
  if ((float)local_29c <= _DAT_08665fa0) {
    if ((float)local_29c < _DAT_08686a08) {
      local_298 = _DAT_086648ec;
    }
  }
  else {
    local_298 = (BaseMatrix4 *)0x3f800000;
  }
  if ((float)local_294 <= _DAT_08665fa0) {
    if ((float)local_294 < _DAT_08686a08) {
      local_290 = _DAT_086648ec;
    }
  }
  else {
    local_290 = (BaseMatrix4 *)0x3f800000;
  }
  fVar1 = (float)_DAT_08683550;
  if (((ABS((float)local_298) < fVar1) || (_DAT_08686a0c < (float)local_298)) ||
     ((float)local_298 < _DAT_08686a10)) {
    local_298 = (BaseMatrix4 *)0x0;
  }
  if (((ABS(local_2b8) < fVar1) || (_DAT_08686a0c < local_2b8)) || (local_2b8 < _DAT_08686a10)) {
    local_2b4 = 0.0;
  }
  if (((ABS(local_2a4) < fVar1) || (_DAT_08686a0c < local_2a4)) || (local_2a4 < _DAT_08686a10)) {
    local_2a0 = 0.0;
  }
  if (((ABS((float)local_290) < fVar1) || (_DAT_08686a0c < (float)local_290)) ||
     ((float)local_290 < _DAT_08686a10)) {
    local_290 = (BaseMatrix4 *)0x0;
  }
  fVar2 = ABS(local_2ac);
  uVar28 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
           (ushort)(fVar1 == fVar2) << 0xe;
  uVar33 = CONCAT22(uVar20,uVar28);
  if ((((char)(uVar28 >> 8) == '\0') ||
      (uVar28 = (ushort)(local_2ac < _DAT_08686a0c) << 8 |
                (ushort)(NAN(local_2ac) || NAN(_DAT_08686a0c)) << 10 |
                (ushort)(local_2ac == _DAT_08686a0c) << 0xe, uVar33 = CONCAT22(uVar20,uVar28),
      (char)(uVar28 >> 8) == '\0')) ||
     (uVar28 = (ushort)(_DAT_08686a10 < local_2ac) << 8 |
               (ushort)(NAN(_DAT_08686a10) || NAN(local_2ac)) << 10 |
               (ushort)(_DAT_08686a10 == local_2ac) << 0xe, uVar33 = CONCAT22(uVar20,uVar28),
     (char)(uVar28 >> 8) == '\0')) {
    local_2a8 = 0.0;
  }
  pBVar24 = (BaseMatrix4 *)0x0;
  BVar4 = this[0x58d];
  uVar33 = CONCAT31((int3)((uint)uVar33 >> 8),BVar4);
  if ('2' < (char)BVar4) {
    pBVar24 = (BaseMatrix4 *)0x3f800000;
  }
  if ((char)BVar4 < -0x32) {
    pBVar24 = (BaseMatrix4 *)0xbf800000;
  }
  cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,3,uVar33,uVar33);
  if (cVar6 != '\0') {
    local_11c[3] = pBVar24;
  }
  pBVar24 = (BaseMatrix4 *)0x0;
  BVar4 = this[0x58c];
  if ('2' < (char)BVar4) {
    pBVar24 = (BaseMatrix4 *)0x3f800000;
  }
  if ((char)BVar4 < -0x32) {
    pBVar24 = (BaseMatrix4 *)0xbf800000;
  }
  cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,0,BVar4,BVar4);
  if (cVar6 != '\0') {
    local_11c[0] = pBVar24;
  }
  if ((uVar7 & 0x60) == 0) {
    uVar28 = *(ushort *)(this + 0x3e6);
    pBVar24 = (BaseMatrix4 *)this;
    if ((uVar28 & 0x40) == 0) goto LAB_0827b223;
    iVar21 = getSoundTrigger(this);
    if (iVar21 == 4) {
      uVar28 = *(ushort *)(this + 0x3e6);
      goto LAB_0827b223;
    }
    uVar28 = *(ushort *)(this + 0x3e6);
    local_2b0 = pBVar18;
  }
  else {
    uVar28 = *(ushort *)(this + 0x3e6);
LAB_0827b223:
    local_2b0 = (BFSoldier *)0x0;
  }
  if (((byte)((float)local_2b0 < 0.0 | (byte)((ushort)((ushort)NAN((float)local_2b0) << 10) >> 8) |
             (byte)((ushort)((ushort)((float)local_2b0 == 0.0) << 0xe) >> 8)) == 0x40) ||
     ((int *)**(int **)(this + 0x11c) == *(int **)(this + 0x11c))) {
    pBVar10 = (BaseMatrix4 *)(uVar7 & 0xffffff7f);
  }
  else {
    pBVar10 = (BaseMatrix4 *)(uVar7 | 0x80);
  }
  uVar20 = (undefined2)((uint)pBVar10 >> 0x10);
  if ((uVar28 & 0x10) == 0) {
    pBVar24 = (BaseMatrix4 *)0x0;
    iVar21 = (**(code **)(*piVar15 + 0x38))(piVar15);
    pBVar18 = (BFSoldier *)anim::AnimationStateMachineInstance::getCurrentState(this_00);
    pBVar17 = pBVar18;
    if (!bVar27) {
      pBVar9 = *(BFSoldier **)(this + 0x11c);
      pBVar17 = *(BFSoldier **)pBVar9;
      if (pBVar17 != pBVar9) {
        while( true ) {
          local_24c = pBVar17;
          pBVar17 = (BFSoldier *)0x0;
          if ((local_24c != pBVar9) && ((char)pBVar24 == '\0')) {
            pBVar17 = (BFSoldier *)0x1;
          }
          local_23c = pBVar9;
          if ((char)pBVar17 == '\0') break;
          pBVar24 = (BaseMatrix4 *)(uint)*(byte *)(*(int *)(*(int *)(local_24c + 8) + 0x4c) + 0x188)
          ;
          pBVar17 = *(BFSoldier **)local_24c;
        }
      }
    }
    uVar20 = (undefined2)((uint)pBVar17 >> 0x10);
    if ((((char)pBVar24 == '\0') && (*(float *)(iVar21 + 4) < _DAT_08686a14)) &&
       (*(BFSoldier **)(iVar14 + 0x1e4) != pBVar18)) {
      pBVar24 = (BaseMatrix4 *)(**(code **)(*(int *)this + 0x38))(this);
      local_24c = (BFSoldier *)0x0;
      local_248 = 0.0;
      local_244 = 0.0;
      lVar30 = (longdouble)
               (**(code **)(*geom::terrainBase + 0x54))
                         (geom::terrainBase,*(float *)pBVar24,*(float *)(pBVar24 + 8),&local_24c);
      uVar20 = extraout_var_00;
      if ((longdouble)_DAT_0866d614 < (longdouble)*(float *)(pBVar24 + 4) - lVar30) {
        setAnimationState(this,0,*(int *)(iVar14 + 0x1e4));
        setAnimationState(this,1,*(int *)(iVar14 + 0x1e8));
        uVar20 = extraout_var_01;
      }
    }
  }
  if (((((uint)pBVar10 & 0x40) != 0) &&
      (pBVar24 = (BaseMatrix4 *)this, this[0x268] == (BFSoldier)0x0)) &&
     (uVar28 = (ushort)((float)local_298 < 0.0) << 8 | (ushort)NAN((float)local_298) << 10 |
               (ushort)((float)local_298 == 0.0) << 0xe, uVar33 = CONCAT22(uVar20,uVar28),
     (char)(uVar28 >> 8) != '@')) {
    uVar33 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,8,uVar33,uVar33);
    if ((char)uVar33 != '\0') {
      local_fc = 0.0;
    }
    cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,0x18,uVar33,uVar33);
    if (cVar6 != '\0') {
      local_bc = 0;
    }
  }
  pcVar34 = *(char **)(this + 0x3b8);
  pBVar11 = (BaseMatrix4 *)(**(code **)(*(int *)this + 0xec))(this,pcVar34,pBVar18,pBVar18);
  local_2bc = (allocator *)0x0;
  if ((pBVar11 != (BaseMatrix4 *)0x0) && (!bVar27)) {
    pcVar34 = (char *)IID_IItemObject;
    uVar31 = (**(code **)(*(int *)pBVar11 + 8))(pBVar11,IID_IItemObject,pBVar24,pBVar24);
    uVar33 = (undefined4)((ulonglong)uVar31 >> 0x20);
    if ((int)uVar31 == 0) {
      std::string::string((string *)&local_24c,"",(allocator *)&local_23c);
      paVar19 = (allocator *)&local_21c;
      puVar35 = &DAT_08663f96;
      std::string::string((string *)&local_22c,"",paVar19);
      Debug::Debug((Debug *)local_20c,4,(string *)&local_22c,0,(string *)&local_24c,puVar35,paVar19,
                   uVar33);
      pcVar34 = "item null";
      std::operator<<(local_1fc,"item null");
      pBVar24 = (BaseMatrix4 *)0xffffffff;
      Debug::~Debug((Debug *)local_20c);
      LOCK();
      piVar23 = (int *)((int)local_22c + -4);
      iVar21 = *piVar23;
      *piVar23 = *piVar23 + -1;
      UNLOCK();
      if (iVar21 < 1) {
        pcVar34 = (char *)&local_25c;
        std::string::_Rep::_M_destroy((allocator *)((int)local_22c + -0xc));
      }
      LOCK();
      pBVar18 = local_24c + -4;
      iVar21 = *(int *)pBVar18;
      *(int *)pBVar18 = *(int *)pBVar18 + -1;
      UNLOCK();
      if (iVar21 < 1) {
        pcVar34 = (char *)&local_25c;
        std::string::_Rep::_M_destroy((allocator *)(local_24c + -0xc));
      }
    }
    uVar7 = *(uint *)(pBVar11 + 4) & 1;
    if (((char)uVar7 == '\0') && (this[0x579] == (BFSoldier)0x0)) {
      cVar6 = FireArms::isAnimationReadyToUse((FireArms *)pBVar11);
      if (cVar6 == '\0') {
        pcVar34 = (char *)0x8;
        cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,8,pBVar24,pBVar24)
        ;
        if (cVar6 != '\0') {
          local_fc = 0.0;
        }
      }
      cVar6 = FireArms::isAltFireAnimationReadyToUse((FireArms *)pBVar11);
      if (cVar6 == '\0') {
        pcVar34 = (char *)0x17;
        cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,0x17,
                           extraout_ECX_03,extraout_ECX_03);
        goto joined_r0x0827cc43;
      }
    }
    else {
      uVar33 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                         ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,8,uVar7,uVar7);
      if ((char)uVar33 != '\0') {
        local_fc = 0.0;
      }
      pcVar34 = (char *)0x17;
      cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,0x17,uVar33,uVar33);
joined_r0x0827cc43:
      if (cVar6 != '\0') {
        local_c0 = 0;
      }
    }
    cVar6 = (**(code **)(*(int *)pBVar11 + 0x114))(pBVar11);
    if (cVar6 != '\0') {
      local_2a0 = local_2a0 * *(float *)(*(int *)(pBVar11 + 0x4c) + 0x270);
      local_2a8 = *(float *)(*(int *)(pBVar11 + 0x4c) + 0x270) * local_2a8;
    }
    if (*(int *)(this + 0x544) != 0) {
      lVar30 = (longdouble)yawRecoil();
      local_2a0 = (float)(lVar30 + (longdouble)local_2a0);
      lVar30 = (longdouble)pitchRecoil();
      local_2a8 = (float)(lVar30 + (longdouble)local_2a8);
      *(int *)(this + 0x544) = *(int *)(this + 0x544) + -1;
    }
    iVar21 = (**(code **)(*(int *)pBVar11 + 0xf8))(pBVar11);
    local_2bc = (allocator *)pBVar11;
    if ((iVar21 == 0) && (*(char *)(*(int *)(pBVar11 + 0x4c) + 0x1ec) != '\0')) {
      selectBestLoadedWeapon(this);
    }
  }
  fVar1 = _DAT_086644b4;
  local_2c0 = *(float *)(iVar14 + 0x184);
  local_2c4 = *(float *)(iVar14 + 0x188);
  local_2c8 = _DAT_086644b4;
  *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) & 0xfff0;
  if (bVar27) {
    piVar23 = *(int **)(*(int *)(this + 0x50) + 0x4c);
    iVar21 = (**(code **)(*piVar23 + 0xc))(piVar23);
    if (iVar21 == CID_SeatObjectTemplate) {
      lVar30 = (longdouble)(**(code **)(*piVar23 + 0xa4))(piVar23);
      local_2c0 = (float)(lVar30 * (longdouble)local_2c0);
      lVar30 = (longdouble)(**(code **)(*piVar23 + 0xa8))(piVar23);
      local_2c4 = (float)(lVar30 * (longdouble)local_2c4);
      lVar30 = (longdouble)(**(code **)(*piVar23 + 0xac))(piVar23);
      local_2c8 = (float)(lVar30 * (longdouble)fVar1);
    }
    else {
      local_2c0 = local_2c0 * _DAT_08679268;
      local_2c4 = _DAT_08679268 * local_2c4;
      local_2c8 = _DAT_08674bd0;
    }
  }
  else {
    pBVar17 = (BFSoldier *)anim::AnimationStateMachineInstance::getCurrentState(this_00);
    uVar28 = *(ushort *)(this + 0x3e6);
    pBVar18 = (BFSoldier *)(uVar28 & 0x10);
    if (((short)pBVar18 == 0) && (pBVar17 != (BFSoldier *)*(allocator **)(iVar14 + 0x1e4))) {
      fVar1 = 0.0;
      if (((byte)(local_40 >> 0x1d) & 1) != 0) {
        fVar1 = local_a8;
      }
      uVar28 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe
      ;
      pBVar18 = (BFSoldier *)(uint)uVar28;
      if ((char)(uVar28 >> 8) != '@') {
        if (((uint)pBVar10 & 0x78) == 0) {
          paVar22 = (allocator *)&local_24c;
          pcVar34 = "Lb_StandToCrouch";
          pBVar24 = (BaseMatrix4 *)&local_23c;
          std::string::string((string *)&local_25c,"Lb_StandToCrouch",paVar22);
          setAnimationState(this,0,(string *)&local_25c,true);
          LOCK();
          paVar19 = (allocator *)(local_25c + -4);
          iVar21 = *(int *)paVar19;
          *(int *)paVar19 = *(int *)paVar19 + -1;
          UNLOCK();
          if (iVar21 < 1) {
            paVar22 = (allocator *)local_25c;
            pBVar18 = local_25c;
            std::string::_Rep::_M_destroy((allocator *)(local_25c + -0xc));
            pcVar34 = (char *)pBVar24;
          }
          if ((this[0x268] == (BFSoldier)0x0) ||
             ((local_2bc != (allocator *)0x0 &&
              (cVar6 = (**(code **)(*(int *)local_2bc + 0x120))(local_2bc,pcVar34,paVar22,pBVar18),
              cVar6 != '\0')))) {
            pcVar34 = "Ub_StandToCrouch";
LAB_0827cad3:
            pBVar24 = (BaseMatrix4 *)&local_23c;
            std::string::string((string *)&local_25c,pcVar34,(allocator *)&local_24c);
            setAnimationState(this,1,(string *)&local_25c,true);
            LOCK();
            paVar19 = (allocator *)(local_25c + -4);
            iVar21 = *(int *)paVar19;
            *(int *)paVar19 = *(int *)paVar19 + -1;
            UNLOCK();
            if (iVar21 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_25c + -0xc));
              pcVar34 = (char *)pBVar24;
            }
          }
        }
        else {
          if (((uint)pBVar10 & 0x40) == 0) goto LAB_0827c603;
          paVar22 = (allocator *)&local_24c;
          pcVar34 = "Lb_LieToCrouch";
          pBVar24 = (BaseMatrix4 *)&local_23c;
          std::string::string((string *)&local_25c,"Lb_LieToCrouch",paVar22);
          setAnimationState(this,0,(string *)&local_25c,true);
          LOCK();
          paVar19 = (allocator *)(local_25c + -4);
          iVar21 = *(int *)paVar19;
          *(int *)paVar19 = *(int *)paVar19 + -1;
          UNLOCK();
          if (iVar21 < 1) {
            paVar22 = (allocator *)local_25c;
            pBVar17 = local_25c;
            std::string::_Rep::_M_destroy((allocator *)(local_25c + -0xc));
            pcVar34 = (char *)pBVar24;
          }
          if ((this[0x268] == (BFSoldier)0x0) ||
             ((local_2bc != (allocator *)0x0 &&
              (cVar6 = (**(code **)(*(int *)local_2bc + 0x120))(local_2bc,pcVar34,paVar22,pBVar17),
              cVar6 != '\0')))) {
            pcVar34 = "Ub_LieToCrouch";
            goto LAB_0827cad3;
          }
        }
        pBVar11 = (BaseMatrix4 *)&local_23c;
      }
LAB_0827c603:
      fVar1 = 0.0;
      if (((byte)(local_40 >> 0x1c) & 1) != 0) {
        fVar1 = local_ac;
      }
      uVar28 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe
      ;
      paVar19 = (allocator *)(uint)uVar28;
      pBVar18 = (BFSoldier *)paVar19;
      if ((char)(uVar28 >> 8) == '@') {
LAB_0827c7cc:
        uVar28 = *(ushort *)(this + 0x3e6);
      }
      else {
        if (((uint)pBVar10 & 0x20) == 0) {
          if (((uint)pBVar10 & 0x40) != 0) {
            paVar36 = (allocator *)&local_24c;
            pcVar34 = "Lb_LieToStand";
            pBVar11 = (BaseMatrix4 *)&local_23c;
            std::string::string((string *)&local_25c,"Lb_LieToStand",paVar36);
            setAnimationState(this,0,(string *)&local_25c,true);
            LOCK();
            paVar22 = (allocator *)(local_25c + -4);
            iVar21 = *(int *)paVar22;
            *(int *)paVar22 = *(int *)paVar22 + -1;
            UNLOCK();
            if (iVar21 < 1) {
              pcVar34 = (char *)pBVar11;
              paVar36 = (allocator *)local_25c;
              paVar19 = (allocator *)local_25c;
              std::string::_Rep::_M_destroy((allocator *)(local_25c + -0xc));
            }
            if (this[0x268] != (BFSoldier)0x0) {
              pBVar18 = this;
              if (local_2bc == (allocator *)0x0) goto LAB_0827c7cc;
              local_2bc = (allocator *)
                          (**(code **)(*(int *)local_2bc + 0x120))
                                    (local_2bc,pcVar34,paVar36,paVar19);
              if ((char)local_2bc == '\0') goto LAB_0827c7bd;
            }
            pcVar34 = "Ub_LieToStand";
LAB_0827c766:
            std::string::string((string *)&local_25c,pcVar34,(allocator *)&local_24c);
            setAnimationState(this,1,(string *)&local_25c,true);
            paVar22 = (allocator *)(local_25c + -0xc);
            LOCK();
            paVar19 = (allocator *)(local_25c + -4);
            iVar21 = *(int *)paVar19;
            *(int *)paVar19 = *(int *)paVar19 + -1;
            UNLOCK();
            if (iVar21 < 1) goto LAB_0827c7ac;
LAB_0827c79d:
            pBVar11 = (BaseMatrix4 *)&local_23c;
            uVar28 = *(ushort *)(this + 0x3e6);
            pBVar18 = this;
            goto LAB_0827c664;
          }
          pBVar24 = pBVar11;
          if (((uint)pBVar10 & 0x18) == 0) {
            anim::AnimationStateMachineInstance::getCurrentState
                      (this_00,&local_268,&local_264,&local_260);
            local_268 = (float)local_298 * local_268;
            uVar28 = (ushort)(local_268 < 0.0) << 8 | (ushort)NAN(local_268) << 10 |
                     (ushort)(local_268 == 0.0) << 0xe;
            pBVar17 = (BFSoldier *)CONCAT22(extraout_var,uVar28);
            if ((char)(uVar28 >> 8) != '\0') {
              pcVar34 = "Lb_StandToLie";
              pBVar11 = (BaseMatrix4 *)&local_23c;
              paVar22 = (allocator *)&local_24c;
              paVar36 = extraout_ECX_02;
              std::string::string((string *)&local_25c,"Lb_StandToLie",(allocator *)&local_24c);
              setAnimationState(this,0,(string *)&local_25c,true);
              LOCK();
              paVar19 = (allocator *)(local_25c + -4);
              iVar21 = *(int *)paVar19;
              *(int *)paVar19 = *(int *)paVar19 + -1;
              UNLOCK();
              if (iVar21 < 1) {
                pcVar34 = (char *)pBVar11;
                paVar22 = (allocator *)local_25c;
                paVar36 = (allocator *)local_25c;
                std::string::_Rep::_M_destroy((allocator *)(local_25c + -0xc));
              }
              if (this[0x268] != (BFSoldier)0x0) {
                paVar19 = local_2bc;
                pBVar24 = pBVar11;
                if (local_2bc == (allocator *)0x0) goto LAB_0827c65a;
                pBVar18 = (BFSoldier *)
                          (**(code **)(*(int *)local_2bc + 0x120))
                                    (local_2bc,pcVar34,paVar22,paVar36);
                if ((char)pBVar18 == '\0') goto LAB_0827c7cc;
              }
              pcVar34 = "Ub_StandToLie";
              std::string::string((string *)&local_25c,"Ub_StandToLie",(allocator *)&local_24c);
              setAnimationState(this,1,(string *)&local_25c,true);
              paVar22 = (allocator *)(local_25c + -0xc);
              LOCK();
              paVar19 = (allocator *)(local_25c + -4);
              local_2bc = *(allocator **)paVar19;
              *(int *)paVar19 = *(int *)paVar19 + -1;
              UNLOCK();
              if (0 < (int)local_2bc) goto LAB_0827c7bd;
              goto LAB_0827c7ac;
            }
            paVar22 = (allocator *)&local_24c;
            pcVar34 = "Lb_RunStandToLie";
            pBVar11 = (BaseMatrix4 *)&local_23c;
            std::string::string((string *)&local_25c,"Lb_RunStandToLie",paVar22);
            setAnimationState(this,0,(string *)&local_25c,true);
            LOCK();
            paVar19 = (allocator *)(local_25c + -4);
            iVar21 = *(int *)paVar19;
            *(int *)paVar19 = *(int *)paVar19 + -1;
            UNLOCK();
            if (iVar21 < 1) {
              pcVar34 = (char *)pBVar11;
              paVar22 = (allocator *)local_25c;
              pBVar17 = local_25c;
              std::string::_Rep::_M_destroy((allocator *)(local_25c + -0xc));
            }
            if (this[0x268] != (BFSoldier)0x0) {
              pBVar18 = (BFSoldier *)local_2bc;
              if (local_2bc == (allocator *)0x0) goto LAB_0827c7cc;
              local_2bc = (allocator *)
                          (**(code **)(*(int *)local_2bc + 0x120))
                                    (local_2bc,pcVar34,paVar22,pBVar17);
              if ((char)local_2bc == '\0') goto LAB_0827c7bd;
            }
            pcVar34 = "Ub_RunStandToLie";
            goto LAB_0827c766;
          }
        }
        else {
          pBVar24 = (BaseMatrix4 *)&local_23c;
          pcVar34 = "Lb_CrouchToLie";
          paVar22 = (allocator *)&local_24c;
          std::string::string((string *)&local_25c,"Lb_CrouchToLie",(allocator *)&local_24c);
          setAnimationState(this,0,(string *)&local_25c,true);
          LOCK();
          paVar19 = (allocator *)(local_25c + -4);
          pBVar37 = *(BaseMatrix4 **)paVar19;
          *(int *)paVar19 = *(int *)paVar19 + -1;
          UNLOCK();
          if ((int)pBVar37 < 1) {
            pcVar34 = (char *)pBVar24;
            pBVar11 = pBVar37;
            std::string::_Rep::_M_destroy((allocator *)(local_25c + -0xc));
            paVar22 = (allocator *)pBVar37;
          }
          if (this[0x268] != (BFSoldier)0x0) {
            if (local_2bc == (allocator *)0x0) {
LAB_0827c7bd:
              pBVar11 = (BaseMatrix4 *)&local_23c;
              uVar28 = *(ushort *)(this + 0x3e6);
              pBVar18 = (BFSoldier *)local_2bc;
              goto LAB_0827c664;
            }
            cVar6 = (**(code **)(*(int *)local_2bc + 0x120))(local_2bc,pcVar34,paVar22,pBVar11);
            if (cVar6 != '\0') goto LAB_0827c9f4;
            goto LAB_0827c79d;
          }
LAB_0827c9f4:
          pcVar34 = "Ub_CrouchToLie";
          std::string::string((string *)&local_25c,"Ub_CrouchToLie",(allocator *)&local_24c);
          setAnimationState(this,1,(string *)&local_25c,true);
          paVar22 = (allocator *)(local_25c + -0xc);
          LOCK();
          paVar36 = (allocator *)(local_25c + -4);
          paVar19 = *(allocator **)paVar36;
          *(int *)paVar36 = *(int *)paVar36 + -1;
          UNLOCK();
          if (0 < (int)paVar19) goto LAB_0827c65a;
LAB_0827c7ac:
          pcVar34 = (char *)&local_23c;
          paVar19 = (allocator *)std::string::_Rep::_M_destroy(paVar22);
          pBVar24 = (BaseMatrix4 *)&local_23c;
        }
LAB_0827c65a:
        uVar28 = *(ushort *)(this + 0x3e6);
        pBVar18 = (BFSoldier *)paVar19;
        pBVar11 = pBVar24;
      }
    }
LAB_0827c664:
    if ((uVar28 & 0x40) == 0) {
      pcVar34 = (char *)0x9;
      cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,9,pBVar18,pBVar18);
      if (cVar6 != '\0') {
        local_f8 = (BFSoldier *)0x0;
      }
    }
  }
  local_2cc = local_2a0 * param_3 * g_simulationFps;
  *(float *)(this + 0x288) = *(float *)(this + 0x288) - local_2cc;
  local_2d0 = 0.0;
  if ((local_40 >> 8 & 1) != 0) {
    local_2d0 = local_fc;
  }
  pBVar24 = local_3c;
  if (((byte)(local_2d0 < 0.0 | (byte)((ushort)((ushort)NAN(local_2d0) << 10) >> 8) |
             (byte)((ushort)((ushort)(local_2d0 == 0.0) << 0xe) >> 8)) == 0x40) &&
     ((((byte)((float)local_298 < 0.0 | (byte)((ushort)((ushort)NAN((float)local_298) << 10) >> 8) |
              (byte)((ushort)((ushort)((float)local_298 == 0.0) << 0xe) >> 8)) == 0x40 &&
       ((byte)((float)local_290 < 0.0 | (byte)((ushort)((ushort)NAN((float)local_290) << 10) >> 8) |
              (byte)((ushort)((ushort)((float)local_290 == 0.0) << 0xe) >> 8)) == 0x40)) ||
      ((byte)(local_2cc < 0.0 | (byte)((ushort)((ushort)NAN(local_2cc) << 10) >> 8) |
             (byte)((ushort)((ushort)(local_2cc == 0.0) << 0xe) >> 8)) != 0x40)))) {
    fVar1 = *(float *)(this + 0x290) - (local_2cc + local_2cc);
    *(float *)(this + 0x290) = fVar1;
  }
  else {
    fVar1 = *(float *)(this + 0x290);
    if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
      if ((byte)(local_2d0 < 0.0 | (byte)((ushort)((ushort)NAN(local_2d0) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_2d0 == 0.0) << 0xe) >> 8)) == 0x40) {
        if (fVar1 <= 0.0) {
          if (0.0 <= fVar1) goto LAB_0827b45f;
          fVar1 = param_3 * _DAT_0867d424 + fVar1;
          *(float *)(this + 0x290) = fVar1;
          if (fVar1 <= 0.0) {
            fVar1 = *(float *)(this + 0x290);
            goto LAB_0827b45f;
          }
        }
        else {
          fVar1 = fVar1 - param_3 * _DAT_0867d424;
          *(float *)(this + 0x290) = fVar1;
          if (0.0 <= fVar1) {
            fVar1 = *(float *)(this + 0x290);
            pBVar24 = (BaseMatrix4 *)this;
            goto LAB_0827b45f;
          }
        }
        fVar1 = 0.0;
        *(undefined4 *)(this + 0x290) = 0;
      }
      else {
        *(undefined4 *)(this + 0x290) = 0;
        *(undefined4 *)(this + 0x28c) = 0;
        fVar1 = 0.0;
      }
    }
  }
LAB_0827b45f:
  if (fVar1 <= local_2c8) {
    if (fVar1 < -local_2c8) {
      *(float *)(this + 0x290) = -local_2c8;
    }
  }
  else {
    *(float *)(this + 0x290) = local_2c8;
  }
  if (*(float *)(this + 0x288) <= local_2c0) {
    if (-local_2c4 <= *(float *)(this + 0x288)) {
      pcVar34 = (char *)0x4;
      cVar6 = io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        ((Input<dice::ref2::io::PlayerInputMap,55u> *)local_11c,4,pBVar11,pBVar11);
      if (cVar6 != '\0') {
        local_10c = 0.0;
      }
      if (((byte)((float)local_298 < 0.0 |
                  (byte)((ushort)((ushort)NAN((float)local_298) << 10) >> 8) |
                 (byte)((ushort)((ushort)((float)local_298 == 0.0) << 0xe) >> 8)) == 0x40) &&
         ((byte)((float)local_290 < 0.0 | (byte)((ushort)((ushort)NAN((float)local_290) << 10) >> 8)
                | (byte)((ushort)((ushort)((float)local_290 == 0.0) << 0xe) >> 8)) == 0x40)) {
        local_2cc = 0.0;
      }
    }
    else {
      *(float *)(this + 0x288) = -local_2c4;
    }
  }
  else {
    *(float *)(this + 0x288) = local_2c0;
  }
  local_2d4 = 1.0;
  if (this[0x579] == (BFSoldier)0x0) {
    iVar21 = 0;
    pBVar11 = (BaseMatrix4 *)&local_26c;
    pBVar24 = (BaseMatrix4 *)(this + 0x294);
    do {
      local_26c = 0.0;
      local_270 = 0.0;
      local_274 = 0.0;
      anim::AnimationStateMachineInstance::checkTransitions
                ((AnimationStateMachineInstance *)pBVar24,(PlayerInput *)local_11c,(float *)pBVar11,
                 &local_270,&local_274);
      if (iVar21 == 0) {
        local_298 = (BaseMatrix4 *)((float)local_298 * local_26c);
        local_2d4 = local_26c;
        local_2cc = local_2cc * local_270;
        local_290 = (BaseMatrix4 *)((float)local_290 * local_274);
      }
      iVar21 = iVar21 + 1;
      pBVar24 = pBVar24 + 0x44;
    } while (iVar21 < 2);
  }
  local_2d8 = *(float *)(iVar14 + 0x18c);
  local_2dc = *(float *)(iVar14 + 400);
  if (bVar27) {
    pBVar24 = *(BaseMatrix4 **)(*(int *)(this + 0x50) + 0x4c);
    iVar21 = (**(code **)(*(int *)pBVar24 + 0xc))(pBVar24);
    if (iVar21 == CID_SeatObjectTemplate) {
      lVar30 = (longdouble)SeatObjectTemplate::getUpAngleMultiplier((SeatObjectTemplate *)pBVar24);
      local_2d8 = (float)(lVar30 * (longdouble)local_2d8);
      lVar30 = (longdouble)SeatObjectTemplate::getDownAngleMultiplier((SeatObjectTemplate *)pBVar24)
      ;
      local_2dc = (float)(lVar30 * (longdouble)local_2dc);
    }
    else {
      local_2d8 = local_2d8 * _DAT_08679270;
      local_2dc = _DAT_08679270 * local_2dc;
    }
  }
  fVar2 = local_2a8 * param_3 * g_simulationFps;
  fVar1 = *(float *)(this + 0x284);
  *(float *)(this + 0x284) = fVar1 - fVar2;
  if (fVar1 - fVar2 <= local_2d8) {
    if (*(float *)(this + 0x284) < -local_2dc) {
      *(float *)(this + 0x284) = -local_2dc;
    }
  }
  else {
    *(float *)(this + 0x284) = local_2d8;
  }
  if ((byte)(local_2cc < 0.0 | (byte)((ushort)((ushort)NAN(local_2cc) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_2cc == 0.0) << 0xe) >> 8)) != 0x40) {
    pMVar32 = (Mat4 *)(local_2cc * _DAT_08674bc8);
    piVar23 = (int *)0x0;
    if (this != (BFSoldier *)0x0) {
      piVar23 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,pBVar24,pBVar24);
    }
    if ((piVar23 == (int *)0x0) || (piVar23[0x14] == 0)) {
      pfVar12 = (float *)(**(code **)(*(int *)this + 0x40))(this);
    }
    else {
      pfVar12 = (float *)(**(code **)(*piVar23 + 0x74))(piVar23);
    }
    pBVar24 = (BaseMatrix4 *)local_20c;
    pfVar16 = local_20c;
    for (iVar21 = 0x10; iVar21 != 0; iVar21 = iVar21 + -1) {
      *pfVar16 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar16 = pfVar16 + 1;
    }
    pBVar11 = pBVar24;
    yaw<float>(pBVar24,(float)pMVar32);
    pcVar34 = (char *)pBVar24;
    setTransformation((IObject *)pBVar11,pMVar32);
    pBVar11 = (BaseMatrix4 *)this;
  }
  if ((((byte)((float)local_290 < 0.0 | (byte)((ushort)((ushort)NAN((float)local_290) << 10) >> 8) |
              (byte)((ushort)((ushort)((float)local_290 == 0.0) << 0xe) >> 8)) != 0x40) ||
      ((byte)((float)local_298 < 0.0 | (byte)((ushort)((ushort)NAN((float)local_298) << 10) >> 8) |
             (byte)((ushort)((ushort)((float)local_298 == 0.0) << 0xe) >> 8)) != 0x40)) &&
     (fVar1 = *(float *)(this + 0x288),
     (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40)) {
    pMVar32 = (Mat4 *)(fVar1 * _DAT_086869fc);
    piVar23 = (int *)0x0;
    if (this != (BFSoldier *)0x0) {
      pcVar34 = (char *)IID_ICompositeObject;
      piVar23 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,pBVar24,pBVar24);
    }
    if ((piVar23 == (int *)0x0) || (piVar23[0x14] == 0)) {
      pfVar12 = (float *)(**(code **)(*(int *)this + 0x40))(this,pcVar34);
    }
    else {
      pfVar12 = (float *)(**(code **)(*piVar23 + 0x74))(piVar23);
    }
    pBVar24 = (BaseMatrix4 *)local_20c;
    pfVar16 = local_20c;
    for (iVar21 = 0x10; iVar21 != 0; iVar21 = iVar21 + -1) {
      *pfVar16 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar16 = pfVar16 + 1;
    }
    yaw<float>(pBVar24,(float)pMVar32);
    setTransformation((IObject *)pBVar24,pMVar32);
    *(undefined4 *)(this + 0x288) = 0;
    pBVar11 = (BaseMatrix4 *)this;
  }
  if ((byte)(local_2d0 < 0.0 | (byte)((ushort)((ushort)NAN(local_2d0) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_2d0 == 0.0) << 0xe) >> 8)) == 0x40) {
    *(float *)(this + 0x28c) = *(float *)(this + 0x28c) - (fVar2 + fVar2);
  }
  if ((local_2c8 < *(float *)(this + 0x28c)) ||
     (local_2c8 = -local_2c8, *(float *)(this + 0x28c) < local_2c8)) {
    *(float *)(this + 0x28c) = local_2c8;
  }
  iVar21 = (int)BFSoldierTemplate::moveDeacceleration;
  pIVar13 = (IPlayerObject *)(int)BFSoldierTemplate::moveAcceleration;
  applyMovementFactors((float)pIVar13,(char)this,(char)local_298,(char *)pIVar13);
  applyMovementFactors
            ((float)(int)BFSoldierTemplate::moveAcceleration,extraout_DL,(char)local_290,
             (char *)(int)BFSoldierTemplate::moveAcceleration);
  local_2ec = 1.0;
  if (this[0x578] != (BFSoldier)0x0) {
    this[0x578] = (BFSoldier)0x0;
    local_2ec = *(float *)(iVar14 + 0x2f8);
  }
  fVar1 = (float)(short)(char)this[0x58d] * _DAT_08686a18;
  iVar14 = getPose(this);
  local_2d4 = *(float *)(this + 300) *
              *(float *)(BFSoldierTemplate::directionalSpeed +
                        ((uint)((char)this[0x58d] < '\x01') + iVar14 * 2) * 4) * local_2d4;
  if (fVar1 <= 0.0) {
    pBVar24 = (BaseMatrix4 *)0x0;
    if (fVar1 < 0.0) {
      pBVar24 = _DAT_086648ec;
    }
  }
  else {
    pBVar24 = (BaseMatrix4 *)0x3f800000;
  }
  fVar1 = (float)pBVar24 * fVar1 * fVar1 * local_2d4 * local_2ec;
  if (((byte)(local_2b4 < 0.0 | (byte)((ushort)((ushort)NAN(local_2b4) << 10) >> 8) |
             (byte)((ushort)((ushort)(local_2b4 == 0.0) << 0xe) >> 8)) != 0x40) && (iVar14 == 0)) {
    fVar1 = fVar1 * BFSoldierTemplate::walkSpeedFactor;
  }
  local_2c = (BFSoldier *)((float)local_2c * fVar1);
  local_28 = local_28 * fVar1;
  local_24 = fVar1 * local_24;
  fVar1 = (float)(short)(char)this[0x58c] * _DAT_08686a18;
  if (fVar1 <= 0.0) {
    pBVar24 = (BaseMatrix4 *)0x0;
    if (fVar1 < 0.0) {
      pBVar24 = _DAT_086648ec;
    }
  }
  else {
    pBVar24 = (BaseMatrix4 *)0x3f800000;
  }
  local_2ec = fVar1 * fVar1 * *(float *)(BFSoldierTemplate::strafeSpeed + iVar14 * 4) *
              (float)pBVar24 * local_2ec;
  if (((byte)(local_2b4 < 0.0 | (byte)((ushort)((ushort)NAN(local_2b4) << 10) >> 8) |
             (byte)((ushort)((ushort)(local_2b4 == 0.0) << 0xe) >> 8)) != 0x40) && (iVar14 == 0)) {
    local_2ec = local_2ec * BFSoldierTemplate::walkSpeedFactor;
  }
  pfVar12 = (float *)(**(code **)(*(int *)this + 0x40))(this,pIVar13,iVar21);
  local_25c = (BFSoldier *)(*pfVar12 * local_2ec);
  local_258 = pfVar12[1] * local_2ec;
  local_2c = (BFSoldier *)((float)local_2c + (float)local_25c);
  local_28 = local_28 + local_258;
  local_254 = local_2ec * pfVar12[2];
  local_24 = local_254 + local_24;
  fVar1 = (float)local_2c * (float)local_2c + local_28 * local_28 + local_24 * local_24;
  if (local_2d4 * local_2d4 < fVar1) {
    local_2d4 = local_2d4 / SQRT(fVar1);
    local_2c = (BFSoldier *)((float)local_2c * local_2d4);
    local_28 = local_28 * local_2d4;
    local_24 = local_2d4 * local_24;
  }
  pBVar18 = extraout_ECX;
  if (((!bVar27) &&
      (pBVar18 = extraout_ECX, (int *)**(int **)(this + 0x11c) != *(int **)(this + 0x11c))) &&
     (cVar6 = ghostActiveKitPart((world *)this,pIVar13), pBVar18 = extraout_ECX_00, cVar6 != '\0'))
  {
    local_25c = (BFSoldier *)**(undefined4 **)(this + 0x11c);
    local_24c = *(BFSoldier **)(this + 0x11c);
    pBVar18 = this;
    if (local_25c != local_24c) {
      do {
        (**(code **)(**(int **)(local_25c + 8) + 0xe4))
                  (*(int **)(local_25c + 8),param_2,pBVar10,param_1);
        local_25c = *(BFSoldier **)local_25c;
        local_24c = *(BFSoldier **)(this + 0x11c);
        pBVar18 = extraout_ECX_01;
        local_298 = (BaseMatrix4 *)param_2;
        pBVar11 = pBVar10;
      } while (local_25c != local_24c);
    }
  }
  if (*(int *)(this + 0x3c8) == 0) {
    (**(code **)(*piVar15 + 0xb4))(piVar15,0x3f800000,pBVar18,pBVar18);
    if ((byte)((float)local_2b0 < 0.0 | (byte)((ushort)((ushort)NAN((float)local_2b0) << 10) >> 8) |
              (byte)((ushort)((ushort)((float)local_2b0 == 0.0) << 0xe) >> 8)) == 0x40) {
      lVar30 = (longdouble)0;
      lVar29 = (longdouble)*(int *)(*(int *)(this + 100) + 0xa4);
      if ((byte)(lVar29 < lVar30 | (byte)((ushort)((ushort)(NAN(lVar29) || NAN(lVar30)) << 10) >> 8)
                | (byte)((ushort)((ushort)(lVar29 == lVar30) << 0xe) >> 8)) == 0x40) {
        local_25c = (BFSoldier *)((float)local_2c * _DAT_0866ebcc);
        local_258 = local_28 * _DAT_0866ebcc;
        local_254 = _DAT_0866ebcc * local_24;
        if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = (BFSoldier *)0x0;
          DAT_08770e94 = 0;
          DAT_08770e98 = 0;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
        }
        local_23c = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
        local_238 = DAT_08770e94;
        local_234 = DAT_08770e98;
        local_24c = local_25c;
        local_248 = local_258;
        local_244 = local_254;
        (**(code **)(*piVar15 + 0x6c))(piVar15,&local_23c,&local_25c,DAT_08770e98);
      }
    }
    else {
      local_25c = local_2c;
      local_254 = local_24;
      local_258 = 0.0;
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_25c);
      local_218 = local_254 * *(float *)(this + 0x3d8) +
                  local_258 * *(float *)(this + 0x3d4) + (float)local_25c * *(float *)(this + 0x3d0)
                  + 1.0;
      if (1.0 < local_218) {
        local_218 = 1.0;
      }
      local_218 = _DAT_08686a1c * *(float *)(this + 0x3d4) * local_218;
      local_21c = 0;
      local_20c[1] = local_28 * _DAT_08674bac;
      local_20c[0] = (float)local_2c * _DAT_08674bac;
      local_228 = local_218 - local_20c[1];
      local_20c[2] = _DAT_08674bac * local_24;
      local_22c = 0.0 - local_20c[0];
      local_224 = 0.0 - local_20c[2];
      local_248 = local_228 * g_simulationFps;
      local_24c = (BFSoldier *)(local_22c * g_simulationFps);
      local_244 = local_224 * g_simulationFps;
      local_214 = 0;
      if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = (BFSoldier *)0x0;
        DAT_08770e94 = 0;
        DAT_08770e98 = 0;
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
      }
      local_23c = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
      local_238 = DAT_08770e94;
      local_234 = DAT_08770e98;
      (**(code **)(*piVar15 + 0x6c))(piVar15,&local_23c,&local_24c,local_24c);
      local_2c = (BFSoldier *)((float)local_2c * 0.0);
      local_28 = local_28 * 0.0;
      local_24 = local_24 * 0.0;
    }
    if (!bVar27) {
      local_25c = (BFSoldier *)**(undefined4 **)(this + 0x11c);
      local_24c = *(BFSoldier **)(this + 0x11c);
      if (local_25c != local_24c) {
        do {
          pfVar12 = (float *)ActiveKitPart::getAcceleration(*(ActiveKitPart **)(local_25c + 8));
          if (1.0 < pfVar12[2] * pfVar12[2] + pfVar12[1] * pfVar12[1] + *pfVar12 * *pfVar12) {
            local_298 = (BaseMatrix4 *)0x0;
            local_24c = (BFSoldier *)0x0;
            local_248 = 0.0;
            local_244 = 0.0;
            pBVar11 = (BaseMatrix4 *)&local_24c;
            pfVar16 = (float *)(**(code **)(*(int *)this + 0x40))(this);
            fVar1 = *pfVar12;
            fVar2 = pfVar12[1];
            fVar3 = pfVar12[2];
            local_24c = (BFSoldier *)(*pfVar16 * fVar1 + pfVar16[4] * fVar2 + pfVar16[8] * fVar3);
            local_248 = pfVar16[1] * fVar1 + pfVar16[5] * fVar2 + pfVar16[9] * fVar3;
            local_244 = fVar1 * pfVar16[2] + fVar2 * pfVar16[6] + fVar3 * pfVar16[10];
            if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero =
                   (BFSoldier *)0x0;
              DAT_08770e94 = 0;
              DAT_08770e98 = 0;
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
            }
            local_23c = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
            local_238 = DAT_08770e94;
            local_234 = DAT_08770e98;
            (**(code **)(*piVar15 + 0x6c))(piVar15,&local_23c,pBVar11,DAT_08770e98);
          }
          local_25c = *(BFSoldier **)local_25c;
          local_24c = *(BFSoldier **)(this + 0x11c);
        } while (local_25c != local_24c);
      }
    }
    if (((uint)pBVar10 & 8) != 0) {
      local_25c = (BFSoldier *)((float)local_2c * _DAT_08679588);
      local_258 = local_28 * _DAT_08679588;
      local_254 = _DAT_08679588 * local_24;
      if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = (BFSoldier *)0x0;
        DAT_08770e94 = 0;
        DAT_08770e98 = 0;
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
      }
      local_23c = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
      local_238 = DAT_08770e94;
      local_234 = DAT_08770e98;
      local_24c = local_25c;
      local_248 = local_258;
      local_244 = local_254;
      (**(code **)(*piVar15 + 0x6c))(piVar15,&local_23c,&local_25c,DAT_08770e98);
    }
  }
  else {
    (**(code **)(*piVar15 + 0xb4))(piVar15,0,this,this);
  }
  BVar4 = this[0x58d];
  if ((longdouble)(short)(char)BVar4 <= (longdouble)0) {
    if ((longdouble)(short)(char)BVar4 < (longdouble)0) {
      *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) | 2;
    }
  }
  else {
    *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) | 1;
  }
  if ((longdouble)(short)(char)this[0x58c] <= (longdouble)0) {
    if ((longdouble)(short)(char)this[0x58c] < (longdouble)0) {
      *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) | 4;
    }
  }
  else {
    *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) | 8;
  }
  if (((uint)pBVar10 & 0x40) != 0) {
    lVar29 = (longdouble)(short)(char)BVar4;
    lVar30 = (longdouble)0;
    if ((byte)(lVar29 < lVar30 | (byte)((ushort)((ushort)(NAN(lVar29) || NAN(lVar30)) << 10) >> 8) |
              (byte)((ushort)((ushort)(lVar29 == lVar30) << 0xe) >> 8)) == 0x40) {
      *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) & 0xfff0;
    }
  }
  if (*(int *)(this + 0x3c8) == 0) {
    (**(code **)(**(int **)(this + 100) + 0x74))
              (*(int **)(this + 100),&local_2c,local_298,local_298);
  }
  else {
    (**(code **)(*piVar15 + 0x40))(piVar15,&local_2c,pBVar11,pBVar11);
  }
  uVar28 = *(ushort *)(this + 0x3e6);
  if ((uVar28 & 0x40) == 0) {
    *(ushort *)(this + 0x3e6) = uVar28 | 0x4000;
  }
  else {
    *(ushort *)(this + 0x3e6) = uVar28 & 0xbfff;
  }
  uVar28 = *(ushort *)(this + 0x3e6);
  if ((uVar28 & 0x40) == 0) {
    if (*(float *)(this + 0x3e0) <= _DAT_08686a20) {
      *(ushort *)(this + 0x3e6) = uVar28 & 0xbfff;
      *(float *)(this + 0x3e0) = *(float *)(this + 0x3e0) + param_3;
    }
    else {
      *(ushort *)(this + 0x3e6) = uVar28 | 0x4000;
    }
  }
  else {
    *(ushort *)(this + 0x3e6) = uVar28 & 0xbfff;
    *(float *)(this + 0x3e0) = param_3;
  }
  *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) & 0xffbf;
  if (((this[0x579] == (BFSoldier)0x0) &&
      (piVar15 = (int *)(**(code **)(*(int *)this + 0xec))
                                  (this,*(undefined4 *)(this + 0x3b8),this,this),
      piVar15 != (int *)0x0)) &&
     ((piVar23 = (int *)piVar15[0x13], piVar23 != (int *)0x0 &&
      (iVar14 = (**(code **)(*piVar23 + 0xc))(piVar23), iVar14 == CID_HandFireArmsTemplate)))) {
    if ((*(int *)(this + 0x3c8) == 0) &&
       ((byte)((float)local_2b0 < 0.0 | (byte)((ushort)((ushort)NAN((float)local_2b0) << 10) >> 8) |
              (byte)((ushort)((ushort)((float)local_2b0 == 0.0) << 0xe) >> 8)) != 0x40)) {
      iVar14 = *piVar15;
      uVar33 = 1;
    }
    else {
      iVar14 = *piVar15;
      uVar33 = 0;
      pBVar11 = local_298;
    }
    (**(code **)(iVar14 + 0x128))(piVar15,uVar33,pBVar11,pBVar11);
  }
  return;
}

