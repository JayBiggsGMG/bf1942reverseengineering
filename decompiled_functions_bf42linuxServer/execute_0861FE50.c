// Original: execute
// Cleaned: execute
// Address: 0x0861FE50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryKeyTurretAimAt::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryKeyTurretAimAt::execute
          (EntryKeyTurretAimAt *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar3;
  float __x;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  ostream *poVar14;
  int *piVar15;
  uint extraout_ECX;
  uint uVar16;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar17;
  longdouble lVar18;
  float fVar19;
  Bot *pBVar20;
  undefined1 *puVar21;
  allocator *paVar22;
  int local_2ec;
  int local_2e0;
  float local_2dc;
  float local_2d4;
  float local_2d0 [13];
  Debug local_29c [16];
  ostream local_28c [224];
  undefined4 *local_1ac [4];
  float local_19c;
  float local_198;
  float local_194;
  undefined4 *local_18c;
  float local_188;
  float local_184;
  undefined4 *local_17c;
  float local_178;
  float local_174;
  undefined4 *local_16c;
  float local_168;
  float local_164;
  undefined4 *local_15c [4];
  undefined4 *local_14c;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar7 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar7;
  *(char **)(codeCheckpointsStr + uVar7 * 4) = "AIPlanInterpreter/EntryKeyTurretAimAt.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar7 * 4) = 0x42;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_2d0[0xb] = 0.0;
  local_2d0[0xc] = 0.0;
  local_2d0[9] = 0.0;
  local_2d0[10] = 0.0;
  local_2d0[7] = 0.0;
  local_2d0[8] = 0.0;
  local_2d0[5] = 0.0;
  local_2d0[6] = 0.0;
  local_2d0[3] = 0.0;
  local_2d0[4] = 0.0;
  local_2d0[1] = 0.0;
  local_2d0[2] = 0.0;
  cVar4 = (**(code **)**(undefined4 **)(param_1 + 0x90))(*(undefined4 **)(param_1 + 0x90),param_2);
  piVar17 = informationManager;
  if (cVar4 != '\0') {
    *param_4 = true;
    *param_3 = true;
LAB_0861ff12:
    *(undefined4 *)(param_1 + 0x114) = 0x40490fdb;
    return 1;
  }
  *param_4 = false;
  uVar7 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar7 & 0xffff) == 0) ||
     (iVar13 = *piVar17 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar13 + -2) != uVar7 >> 0x10)) {
    local_2e0 = 0;
  }
  else {
    local_2e0 = *(int *)(iVar13 + -8);
  }
  if (local_2e0 == 0) {
    *param_4 = true;
    *param_3 = false;
    goto LAB_0861ff12;
  }
  piVar17 = (int *)0x0;
  if (local_2e0 != -0x24) {
    piVar17 = *(int **)(local_2e0 + 0x34);
  }
  iVar13 = *piVar17;
  uVar8 = (**(code **)(iVar13 + 0x14))(piVar17);
  piVar9 = (int *)(**(code **)(iVar13 + 0x1c))(piVar17,uVar8);
  pfVar10 = (float *)(**(code **)(*piVar9 + 0x38))(piVar9);
  local_19c = pfVar10[0xc];
  local_198 = pfVar10[0xd];
  local_194 = pfVar10[0xe];
  piVar17 = (int *)0x0;
  if (local_2e0 != -0x24) {
    piVar17 = *(int **)(local_2e0 + 0x2c);
  }
  if (piVar17 == (int *)0x0) {
    cVar4 = (**(code **)(**(int **)(local_2e0 + 0x20) + 0x6c))(*(int **)(local_2e0 + 0x20));
    if (cVar4 == '\0') {
      uVar8 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
      iVar13 = (**(code **)(**(int **)(local_2e0 + 0x20) + 0x8c))(*(int **)(local_2e0 + 0x20));
      if (iVar13 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        piVar15 = (int *)(**(code **)(**(int **)(local_2e0 + 0x20) + 0x8c))
                                   (*(int **)(local_2e0 + 0x20));
        uVar7 = (**(code **)(*piVar15 + 0x58))(piVar15,uVar8);
      }
      if (((uVar7 & 0xffff) == 0) ||
         (iVar13 = *informationManager + (uVar7 & 0xffff) * 8,
         (uint)*(ushort *)(iVar13 + -2) != uVar7 >> 0x10)) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar13 + -8);
      }
      if ((iVar13 != 0) && (piVar17 = (int *)0x0, iVar13 != -0x24)) {
        piVar17 = *(int **)(iVar13 + 0x2c);
      }
    }
    if (piVar17 == (int *)0x0) {
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      goto LAB_0862002a;
    }
  }
  puVar11 = (undefined4 *)(**(code **)(*piVar17 + 0x14))(piVar17);
  local_3c = *puVar11;
  local_38 = puVar11[1];
  local_34 = puVar11[2];
LAB_0862002a:
  uVar8 = *(undefined4 *)(piVar9[3] + 0x14);
  iVar13 = *(int *)param_1;
  pBVar20 = param_2;
  lVar18 = (longdouble)
           (**(code **)(*piVar9 + 0x40))
                     (piVar9,param_2,param_2,*(undefined1 *)(piVar9[3] + 1),param_2);
  piVar17 = piVar9;
  lVar18 = (longdouble)(**(code **)(*piVar9 + 0x44))(piVar9,pBVar20,(float)lVar18);
  uVar8 = (**(code **)(*piVar9 + 0x50))
                    (piVar9,piVar17,(BaseVector3 *)&local_4c,0x3f000000,uVar8,(float)lVar18);
  uVar5 = (**(code **)(*piVar9 + 0x54))(piVar9,uVar8);
  uVar8 = (**(code **)(*piVar9 + 0x4c))(piVar9,&local_3c,&local_3c,&local_3c,uVar5);
  cVar4 = (**(code **)(iVar13 + 0x20))(param_1,pfVar10,uVar8);
  if ((cVar4 == '\0') &&
     (cVar4 = (**(code **)(*(int *)param_1 + 0x24))
                        (param_1,&local_19c,(BaseVector3 *)&local_4c,piVar9), cVar4 == '\0')) {
    *param_4 = true;
    *param_3 = false;
    *(undefined4 *)(param_1 + 0x114) = 0x40490fdb;
    return 1;
  }
  fVar2 = 1.0;
  fVar19 = local_44 * pfVar10[6] + local_4c * pfVar10[4] + local_48 * pfVar10[5];
  fVar1 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar19) && (fVar1 = fVar19, 1.0 < fVar19)) {
    fVar1 = fVar2;
  }
  if ((fVar1 <= 1.0) && (fVar2 = fVar1, fVar1 < _DAT_086648ec)) {
    fVar2 = _DAT_086648ec;
  }
  fVar19 = acosf(fVar2);
  fVar19 = fVar19 - _DAT_08674bbc;
  __x = 1.0;
  fVar1 = local_44 * pfVar10[2] + local_48 * pfVar10[1] + local_4c * *pfVar10;
  fVar2 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar1) && (fVar2 = fVar1, 1.0 < fVar1)) {
    fVar2 = __x;
  }
  if ((fVar2 <= 1.0) && (__x = fVar2, fVar2 < _DAT_086648ec)) {
    __x = _DAT_086648ec;
  }
  local_2dc = acosf(__x);
  local_2dc = local_2dc - _DAT_08674bbc;
  if (pfVar10[10] * local_44 + pfVar10[8] * local_4c + pfVar10[9] * local_48 < 0.0) {
    fVar1 = _DAT_08678f0c;
    if (local_2dc < 0.0) {
      fVar1 = _DAT_086b75c0;
    }
    local_2dc = fVar1 - local_2dc;
  }
  uVar7 = 0;
  local_1ac[0] = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x14);
  *local_1ac[0] = local_1ac[0];
  local_1ac[0][1] = local_1ac[0];
  local_18c = (undefined4 *)*local_1ac[0];
  local_17c = local_18c;
  std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::
  _M_insert_dispatch<std::_List_iterator<dice::ref2::Pos3,dice::ref2::Pos3_const&,dice::ref2::Pos3_const*>>
            (local_1ac,&local_17c,**(undefined4 **)(param_2 + 0x1b0),
             *(undefined4 **)(param_2 + 0x1b0),uVar7 & 0xffffff00);
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_1ac);
  local_18c = (undefined4 *)pfVar10[0xc];
  local_188 = pfVar10[0xd];
  local_184 = pfVar10[0xe];
  local_16c = local_1ac[0];
  local_17c = (undefined4 *)
              std::
              __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>
              ::allocate(1);
  if (local_17c != (undefined4 *)0xfffffff8) {
    local_17c[2] = local_18c;
    local_17c[3] = local_188;
    local_17c[4] = local_184;
  }
  *local_17c = local_16c;
  local_17c[1] = local_16c[1];
  *(undefined4 **)local_16c[1] = local_17c;
  local_16c[1] = local_17c;
  ref2::operator*((ref2 *)&local_16c,10.0,(BaseVector3 *)&local_4c);
  local_18c = (undefined4 *)((float)local_16c + pfVar10[0xc]);
  local_188 = local_168 + pfVar10[0xd];
  local_184 = local_164 + pfVar10[0xe];
  local_14c = local_1ac[0];
  local_17c = local_18c;
  local_178 = local_188;
  local_174 = local_184;
  local_15c[0] = (undefined4 *)
                 std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                           ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_1ac,
                            (Pos3 *)&local_18c);
  *local_15c[0] = local_14c;
  local_15c[0][1] = local_14c[1];
  *(undefined4 **)local_14c[1] = local_15c[0];
  local_14c[1] = local_15c[0];
  local_2ec = 0;
  if (local_2e0 != -0x24) {
    local_2ec = *(int *)(local_2e0 + 0x38);
  }
  iVar13 = *(int *)(param_2 + 4);
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar12 = (**(code **)(*piVar17 + 0x98))
                     (piVar17,5,(BaseVector3 *)&local_4c,(BaseVector3 *)&local_4c);
  uVar7 = *(uint *)(*(int *)(iVar12 + 8) + 0x58);
  bVar6 = 0;
  uVar16 = extraout_ECX;
  if (uVar7 < 0x37) {
    bVar6 = (byte)uVar7 & 0x1f;
    uVar16 = uVar7 & 0x20;
    bVar6 = (byte)(*(uint *)(iVar13 + 0xdc) >> bVar6) |
            (byte)(*(uint *)(iVar13 + 0xe0) << 0x20 - bVar6);
    if (uVar16 != 0) {
      bVar6 = (byte)(*(uint *)(iVar13 + 0xe0) >> ((byte)uVar7 & 0x1f));
    }
    bVar6 = bVar6 & 1;
  }
  if (bVar6 == 0) {
    local_2d0[0] = 0.0;
  }
  else {
    local_2d0[0] = *(float *)(iVar13 + uVar7 * 4);
  }
  iVar13 = *(int *)(param_2 + 4);
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar12 = (**(code **)(*piVar17 + 0x98))(piVar17,5,uVar16,uVar16);
  uVar7 = *(uint *)(*(int *)(iVar12 + 8) + 0x5c);
  bVar6 = 0;
  if (uVar7 < 0x37) {
    bVar6 = (byte)uVar7 & 0x1f;
    bVar6 = (byte)(*(uint *)(iVar13 + 0xdc) >> bVar6) |
            (byte)(*(uint *)(iVar13 + 0xe0) << 0x20 - bVar6);
    if ((uVar7 & 0x20) != 0) {
      bVar6 = (byte)(*(uint *)(iVar13 + 0xe0) >> ((byte)uVar7 & 0x1f));
    }
    bVar6 = bVar6 & 1;
  }
  if (bVar6 == 0) {
    local_2d4 = 0.0;
  }
  else {
    local_2d4 = *(float *)(iVar13 + uVar7 * 4);
  }
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar13 = (**(code **)(*piVar17 + 0x98))(piVar17,5,local_2ec,local_2ec);
  fVar1 = *(float *)(*(int *)(iVar13 + 8) + 0x28);
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar13 = (**(code **)(*piVar17 + 0x98))(piVar17,5);
  fVar2 = *(float *)(*(int *)(iVar13 + 8) + 0x18);
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar13 = (**(code **)(*piVar17 + 0x98))(piVar17,5);
  updateAngle(fVar19,fVar19 - *(float *)(param_1 + 0x118),local_2d0,
              *(float *)(*(int *)(iVar13 + 8) + 8),fVar2,fVar1);
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar13 = (**(code **)(*piVar17 + 0x98))(piVar17,5);
  fVar1 = *(float *)(*(int *)(iVar13 + 8) + 0x2c);
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar13 = (**(code **)(*piVar17 + 0x98))(piVar17,5);
  fVar2 = *(float *)(*(int *)(iVar13 + 8) + 0x1c);
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar13 = (**(code **)(*piVar17 + 0x98))(piVar17,5);
  updateAngle(local_2dc,local_2dc - *(float *)(param_1 + 0x114),&local_2d4,
              *(float *)(*(int *)(iVar13 + 8) + 0xc),fVar2,fVar1);
  pIVar3 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar13 = (**(code **)(*piVar17 + 0x98))(piVar17,5);
  fVar1 = local_2d0[0];
  iVar13 = *(int *)(iVar13 + 8);
  uVar7 = *(uint *)(iVar13 + 0x58);
  uVar8 = extraout_ECX_00;
  if (0x36 < uVar7) {
    std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
    paVar22 = (allocator *)local_15c;
    puVar21 = &DAT_08663f96;
    std::string::string((string *)&local_16c,"",paVar22);
    ref2::Debug::Debug(local_29c,4,&local_16c,0,&local_18c,puVar21,paVar22,iVar13);
    poVar14 = std::operator<<(local_28c,"1 setInput out of range: ");
    if (((*(uint *)(poVar14 + *(int *)(*(int *)poVar14 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar14 + *(int *)(*(int *)poVar14 + -0xc) + 0xc) & 8) == 0)) {
      poVar14 = (ostream *)std::ostream::operator<<(poVar14,uVar7);
    }
    else {
      poVar14 = (ostream *)std::ostream::operator<<(poVar14,uVar7);
    }
    poVar14 = std::operator<<(poVar14,". Max is: ");
    std::ostream::operator<<(poVar14,0x37);
    ref2::Debug::~Debug(local_29c);
    std::string::~string((string *)&local_16c);
    std::string::~string((string *)&local_18c);
    uVar8 = extraout_ECX_01;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    (pIVar3,uVar7,uVar8,uVar8);
  if (cVar4 != '\0') {
    *(float *)(pIVar3 + uVar7 * 4) = fVar1;
  }
  pIVar3 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
  piVar17 = *(int **)(*(int *)(local_2ec + 4) + 0x20);
  iVar13 = (**(code **)(*piVar17 + 0x98))(piVar17,5,local_2ec,local_2ec);
  fVar1 = local_2d4;
  iVar13 = *(int *)(iVar13 + 8);
  uVar7 = *(uint *)(iVar13 + 0x5c);
  if (0x36 < uVar7) {
    std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
    paVar22 = (allocator *)local_15c;
    puVar21 = &DAT_08663f96;
    std::string::string((string *)&local_16c,"",paVar22);
    ref2::Debug::Debug(local_29c,4,&local_16c,0,&local_18c,puVar21,paVar22,iVar13);
    poVar14 = std::operator<<(local_28c,"1 setInput out of range: ");
    if (((*(uint *)(poVar14 + *(int *)(*(int *)poVar14 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar14 + *(int *)(*(int *)poVar14 + -0xc) + 0xc) & 8) == 0)) {
      poVar14 = (ostream *)std::ostream::operator<<(poVar14,uVar7);
    }
    else {
      poVar14 = (ostream *)std::ostream::operator<<(poVar14,uVar7);
    }
    poVar14 = std::operator<<(poVar14,". Max is: ");
    std::ostream::operator<<(poVar14,0x37);
    ref2::Debug::~Debug(local_29c);
    std::string::~string((string *)&local_16c);
    iVar13 = std::string::~string((string *)&local_18c);
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    (pIVar3,uVar7,iVar13,iVar13);
  if (cVar4 != '\0') {
    *(float *)(pIVar3 + uVar7 * 4) = fVar1;
  }
  *(float *)(param_1 + 0x118) = fVar19;
  *(float *)(param_1 + 0x114) = local_2dc;
  *param_3 = true;
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_1ac);
  std::__default_alloc_template<true,0>::deallocate(local_1ac[0],0x14);
  return 1;
}

