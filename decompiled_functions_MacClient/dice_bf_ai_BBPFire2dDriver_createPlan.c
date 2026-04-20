/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire2dDriver::createPlan
 * Entry: 006850f8
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire2dDriver::createPlan(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBPFire2dDriver::createPlan(BBPFire2dDriver *this,Bot *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  BAPVariable *pBVar5;
  BAPVariable *pBVar6;
  ulonglong uVar7;
  BAPIWFire *pBVar46;
  BAPWrapperAiming *pBVar47;
  BAPAResetControls *pBVar48;
  BAPFlowCWhile *pBVar49;
  BAPFlowCIf *pBVar50;
  BAPFlowCIf *pBVar51;
  int iVar11;
  int iVar12;
  ulonglong uVar8;
  Pos3 *pPVar13;
  undefined8 uVar9;
  int *piVar14;
  ulonglong uVar10;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  char cVar25;
  int *piVar19;
  int iVar20;
  int iVar21;
  BAPContext *this_01;
  BAPCombinerParallel *this_02;
  undefined4 *puVar22;
  undefined1 *puVar23;
  BAPVariable<dice::bf::ai::Weapon*> *this_03;
  BAPVariable<unsigned_int> *this_04;
  BAPVariable<__bool8> *this_05;
  BAPVariable<dice::ref2::Vec3> *this_06;
  BAPConOr *this_07;
  BAPConNot *pBVar24;
  BotMain *pBVar52;
  undefined1 *puVar26;
  BotScriptVariable **ppBVar27;
  uint uVar28;
  BAPCondition *pBVar29;
  longlong lVar30;
  BotMain *pBVar53;
  Bot *pBVar32;
  ulonglong uVar31;
  undefined4 uVar33;
  ulonglong uVar34;
  int *piVar35;
  int *piVar36;
  BAPAMoveToObjectFinding *pBVar54;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  ai *paVar55;
  double dVar41;
  double dVar42;
  double dVar43;
  BAPAMoveToFinding *pBVar56;
  double dVar44;
  double dVar45;
  uint local_1d70;
  uint local_1d6c;
  uint local_1d68;
  Weapon *local_1d64 [2];
  undefined1 auStack_1d5c [4];
  undefined4 local_1d58;
  int *local_1d54;
  undefined4 local_1d50;
  int local_1d4c;
  int local_1d48;
  undefined1 *local_1d40;
  undefined1 *local_1d38;
  undefined1 *local_1d30;
  undefined4 local_1d28;
  undefined1 *local_1d24;
  undefined4 local_1d1c;
  undefined1 *local_1d18;
  BAPVariable *local_1d14;
  BAPVariable *local_1d10;
  BAPVariable *local_1d0c;
  BAPVariable *local_1d08 [2];
  float local_1d00;
  float local_1cfc;
  float local_1cf8;
  float fStack_1cf4;
  float local_1cf0;
  float local_1cec;
  float local_1ce8;
  float local_1ce4;
  float local_1ce0;
  float local_1cdc;
  float local_1cd8;
  float fStack_1cd4;
  undefined8 local_1cd0;
  float local_1cc8;
  float local_1cc4;
  float local_1cc0;
  float local_1cbc;
  float local_1cb8;
  float local_1cb4;
  float local_1cb0;
  float local_1cac;
  float local_1ca8;
  float local_1ca4;
  float local_1ca0;
  float local_1c9c;
  float local_1c98;
  undefined4 local_1c94;
  undefined4 local_1c90;
  undefined4 local_1c8c;
  Pos3 aPStack_1c88 [12];
  Pos3 aPStack_1c7c [12];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_1c70 [4];
  undefined1 auStack_1c6c [4];
  undefined4 local_1c68;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_1c64 [4];
  undefined1 auStack_1c60 [4];
  undefined4 local_1c5c;
  Pos3 aPStack_1c58 [12];
  float local_1c4c;
  float local_1c48;
  float local_1c44;
  float local_1c40;
  float local_1c3c;
  float local_1c38;
  undefined4 local_1c34;
  undefined4 local_1c30;
  undefined4 local_1c2c;
  float local_1c28;
  float local_1c24;
  float local_1c20;
  string asStack_1c1c [12];
  string asStack_1c10 [12];
  string asStack_1c04 [12];
  string asStack_1bf8 [12];
  string asStack_1bec [12];
  string asStack_1be0 [12];
  string asStack_1bd4 [12];
  string asStack_1bc8 [12];
  string asStack_1bbc [12];
  string asStack_1bb0 [12];
  string asStack_1ba4 [12];
  string asStack_1b98 [12];
  string asStack_1b8c [12];
  string asStack_1b80 [12];
  string asStack_1b74 [12];
  string asStack_1b68 [12];
  string asStack_1b5c [12];
  string asStack_1b50 [12];
  string asStack_1b44 [12];
  string asStack_1b38 [12];
  string asStack_1b2c [12];
  string asStack_1b20 [12];
  string asStack_1b14 [12];
  string asStack_1b08 [12];
  string asStack_1afc [12];
  string asStack_1af0 [12];
  string asStack_1ae4 [12];
  string asStack_1ad8 [12];
  string asStack_1acc [12];
  string asStack_1ac0 [12];
  string asStack_1ab4 [12];
  string asStack_1aa8 [12];
  string asStack_1a9c [12];
  string asStack_1a90 [12];
  string asStack_1a84 [12];
  string asStack_1a78 [12];
  string asStack_1a6c [12];
  string asStack_1a60 [12];
  string asStack_1a54 [12];
  string asStack_1a48 [12];
  string asStack_1a3c [12];
  string asStack_1a30 [12];
  string asStack_1a24 [12];
  string asStack_1a18 [12];
  string asStack_1a0c [12];
  string asStack_1a00 [12];
  string asStack_19f4 [12];
  string asStack_19e8 [12];
  string asStack_19dc [12];
  string asStack_19d0 [12];
  string asStack_19c4 [12];
  string asStack_19b8 [12];
  string asStack_19ac [12];
  string asStack_19a0 [12];
  string asStack_1994 [12];
  string asStack_1988 [12];
  string asStack_197c [12];
  string asStack_1970 [12];
  string asStack_1964 [12];
  string asStack_1958 [12];
  string asStack_194c [12];
  string asStack_1940 [12];
  string asStack_1934 [12];
  string asStack_1928 [12];
  string asStack_191c [12];
  string asStack_1910 [12];
  string asStack_1904 [12];
  string asStack_18f8 [12];
  string asStack_18ec [12];
  string asStack_18e0 [12];
  string asStack_18d4 [12];
  string asStack_18c8 [12];
  string asStack_18bc [12];
  string asStack_18b0 [12];
  string asStack_18a4 [12];
  string asStack_1898 [12];
  string asStack_188c [12];
  string asStack_1880 [12];
  string asStack_1874 [12];
  string asStack_1868 [16];
  Debug aDStack_1858 [32];
  ostream aoStack_1838 [120];
  Debug aDStack_17c0 [32];
  ostream aoStack_17a0 [120];
  Debug aDStack_1728 [32];
  ostream aoStack_1708 [120];
  Debug aDStack_1690 [32];
  ostream aoStack_1670 [120];
  Debug aDStack_15f8 [32];
  ostream aoStack_15d8 [120];
  Debug aDStack_1560 [32];
  ostream aoStack_1540 [120];
  Debug aDStack_14c8 [32];
  ostream aoStack_14a8 [120];
  Debug aDStack_1430 [32];
  ostream aoStack_1410 [120];
  Debug aDStack_1398 [32];
  ostream aoStack_1378 [120];
  Debug aDStack_1300 [32];
  ostream aoStack_12e0 [120];
  Debug aDStack_1268 [32];
  ostream aoStack_1248 [120];
  Debug aDStack_11d0 [32];
  ostream aoStack_11b0 [120];
  Debug aDStack_1138 [32];
  ostream aoStack_1118 [120];
  Debug aDStack_10a0 [32];
  ostream aoStack_1080 [120];
  Debug aDStack_1008 [32];
  ostream aoStack_fe8 [120];
  Debug aDStack_f70 [32];
  ostream aoStack_f50 [120];
  Debug aDStack_ed8 [32];
  ostream aoStack_eb8 [120];
  Debug aDStack_e40 [32];
  ostream aoStack_e20 [120];
  Debug aDStack_da8 [32];
  ostream aoStack_d88 [120];
  Debug aDStack_d10 [32];
  ostream aoStack_cf0 [120];
  Debug aDStack_c78 [32];
  ostream aoStack_c58 [120];
  Debug aDStack_be0 [32];
  ostream aoStack_bc0 [120];
  Debug aDStack_b48 [32];
  ostream aoStack_b28 [120];
  Debug aDStack_ab0 [32];
  ostream aoStack_a90 [120];
  Debug aDStack_a18 [32];
  ostream aoStack_9f8 [120];
  Debug aDStack_980 [32];
  ostream aoStack_960 [120];
  Debug aDStack_8e8 [32];
  ostream aoStack_8c8 [120];
  Debug aDStack_850 [32];
  ostream aoStack_830 [120];
  Debug aDStack_7b8 [32];
  ostream aoStack_798 [120];
  Debug aDStack_720 [32];
  ostream aoStack_700 [120];
  Debug aDStack_688 [32];
  ostream aoStack_668 [120];
  Debug aDStack_5f0 [32];
  ostream aoStack_5d0 [120];
  Debug aDStack_558 [32];
  ostream aoStack_538 [120];
  Debug aDStack_4c0 [32];
  ostream aoStack_4a0 [120];
  Debug aDStack_428 [32];
  ostream aoStack_408 [120];
  Debug aDStack_390 [32];
  ostream aoStack_370 [120];
  Debug aDStack_2f8 [32];
  ostream aoStack_2d8 [120];
  Debug aDStack_260 [32];
  ostream aoStack_240 [120];
  Debug aDStack_1c8 [32];
  ostream aoStack_1a8 [120];
  Debug aDStack_130 [32];
  ostream aoStack_110 [120];
  int local_98;
  uint local_94;
  
  _pBVar52 = (BotMain *)(longlong)(int)param_1;
  uVar7 = ZEXT48(&stack0x00000000);
  iVar11 = FUN_007a44bc(this);
  iVar12 = (**(code **)(*SUB84(_pBVar52,0) + 0xe0))((undefined8)_pBVar52);
  pBVar32 = SUB84(_pBVar52,0);
  if (*(char *)(*(int *)(iVar11 + 4) + iVar12) == '\0') {
    iVar11 = (**(code **)(*(int *)pBVar32 + 0x140))((undefined8)_pBVar52);
    if (iVar11 != 0) {
      piVar19 = (int *)(**(code **)(*SUB84(_pBVar52,0) + 0x140))((undefined8)_pBVar52);
      (**(code **)(*piVar19 + 0xc))();
    }
    iVar11 = (**(code **)(*SUB84(_pBVar52,0) + 0x60))((undefined8)_pBVar52);
    if (iVar11 != 0) {
      piVar19 = (int *)(**(code **)(*SUB84(_pBVar52,0) + 0x60))((undefined8)_pBVar52);
      if (piVar19 != (int *)0x0) {
        (**(code **)(*piVar19 + 8))();
      }
      (**(code **)(*SUB84(_pBVar52,0) + 100))((undefined8)_pBVar52,0);
    }
    _pBVar46 = (BAPIWFire *)0x0;
  }
  else {
    _pBVar53 = _pBVar52;
    BotMain::resetAllControls(_pBVar52,1,0,1);
    uVar8 = (**(code **)(*SUB84(_pBVar53,0) + 0xd0))((undefined8)_pBVar53);
    if (((uVar8 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar8 = 0;
    }
    else {
      uVar8 = (ulonglong)*puVar2;
    }
    iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar52);
    piVar19 = IAIEnvironment::instance;
    local_1d68 = *(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4);
    if (((local_1d68 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + ((local_1d68 & 0xffff) - 1) * 8),
       local_1d68 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      uVar34 = 0;
    }
    else {
      uVar34 = (ulonglong)*puVar2;
    }
    local_1d00 = 0.0;
    local_1cfc = 0.0;
    local_1cf8 = 0.0;
    fStack_1cf4 = 0.0;
    piVar1 = (int *)uVar34;
    if (uVar34 == 0xffffffffffffffdc) {
      piVar36 = (int *)0x0;
    }
    else {
      piVar36 = (int *)piVar1[9];
    }
    pPVar13 = (Pos3 *)(**(code **)(*piVar1 + 0x1c))(uVar34);
    ref2::pos3ToPos2XZ(pPVar13,(Pos2 *)&local_1d00);
    piVar35 = (int *)uVar8;
    pPVar13 = (Pos3 *)(**(code **)(*piVar35 + 0x1c))(uVar8);
    ref2::pos3ToPos2XZ(pPVar13,(Pos2 *)&local_1cf8);
    if (uVar8 == 0xffffffffffffffdc) {
      uVar31 = 0;
      iVar12 = 0;
    }
    else {
      uVar31 = (ulonglong)(uint)piVar35[0xb];
      iVar12 = piVar35[0xe];
    }
    uVar9 = (**(code **)(*(int *)pBVar32 + 0xd8))((undefined8)_pBVar52);
    piVar14 = (int *)(**(code **)(*(int *)piVar35[8] + 0x80))((int *)piVar35[8],uVar7 - 0x1d60);
    if (piVar14 == (int *)0x0) {
      uVar10 = 0xffffffffffffffff;
    }
    else {
      uVar10 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar9);
    }
    if (((uVar10 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar10 = 0;
    }
    else {
      uVar10 = (ulonglong)*puVar2;
    }
    if (uVar10 == 0xffffffffffffffdc) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = *(int **)((int)uVar10 + 0x34);
    }
    pfVar15 = (float *)(**(code **)(*piVar1 + 0x1c))(uVar34);
    pfVar16 = (float *)(**(code **)(*piVar35 + 0x1c))(uVar8);
    local_1c48 = pfVar15[1] - pfVar16[1];
    local_1c4c = *pfVar15 - *pfVar16;
    local_1c44 = pfVar15[2] - pfVar16[2];
    dVar37 = (double)_sqrt((double)(local_1c44 * local_1c44 +
                                   local_1c4c * local_1c4c + local_1c48 * local_1c48));
    _paVar55 = (ai *)(double)(float)dVar37;
    (**(code **)(*piVar36 + 0x40))(piVar36);
    iVar17 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar52);
    iVar18 = *(int *)(iVar11 + 0x10);
    uVar9 = (**(code **)(*piVar14 + 0x20))(piVar14);
    lVar30 = 0;
    local_98 = choseWeapon(_paVar55,uVar9,*(undefined4 *)(iVar18 + iVar17 * 4));
    if (local_98 == -1) {
      (**(code **)(*(int *)piVar35[8] + 0x30))();
      _pBVar46 = (BAPIWFire *)0x0;
    }
    else {
      local_1d64[0] = (Weapon *)(**(code **)(*piVar14 + 0x1c))(piVar14,local_98);
      pfVar15 = (float *)(**(code **)(*piVar1 + 0x1c))(uVar34);
      pfVar16 = (float *)(**(code **)(*piVar35 + 0x1c))(uVar8);
      local_1c3c = pfVar15[1] - pfVar16[1];
      local_1c40 = *pfVar15 - *pfVar16;
      local_1c38 = pfVar15[2] - pfVar16[2];
      dVar37 = (double)_sqrt((double)(local_1c38 * local_1c38 +
                                     local_1c40 * local_1c40 + local_1c3c * local_1c3c));
      dVar37 = (double)(float)dVar37;
      uVar3 = -((int)((uint)(byte)((dVar37 < (double)(*(float *)(*(int *)(local_1d64[0] + 0xc) +
                                                                0x18) + 0.5)) << 3) << 0x1c) >> 0x1f
               );
      if (uVar34 == 0) {
        _pBVar46 = (BAPIWFire *)0x0;
      }
      else {
        iVar18 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar52);
        iVar18 = (**(code **)(*(int *)pBVar32 + 0x8c))
                           ((undefined8)_pBVar52,
                            *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar18 * 4));
        (**(code **)(*piVar36 + 0x24))(piVar36);
        bVar4 = false;
        if ((iVar18 != 0) && (*(char *)(iVar18 + 0x14) == '\0')) {
          bVar4 = true;
        }
        if (bVar4) {
          iVar18 = 1;
        }
        else {
          local_1ca0 = 0.0;
          local_1c9c = 0.0;
          local_1c98 = 0.0;
          if (iVar18 == 0) {
            pfVar15 = (float *)(**(code **)(*piVar1 + 0x1c))(uVar34);
            local_1c98 = pfVar15[2];
            local_1c9c = pfVar15[1];
            local_1ca0 = *pfVar15;
          }
          else {
            this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                      (**(code **)(*piVar1 + 0x28))(uVar34);
            pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (iVar18 + 4),1);
            dVar41 = (double)*pfVar15;
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00 + 0x10,2);
            dVar42 = (double)(float)((double)*pfVar15 * dVar41);
            pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (iVar18 + 4),0);
            dVar41 = (double)*pfVar15;
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,2);
            dVar42 = (double)(float)((double)*pfVar15 * dVar41 + dVar42);
            pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (iVar18 + 4),2);
            dVar41 = (double)*pfVar15;
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00 + 0x20,2);
            dVar41 = (double)(float)((double)*pfVar15 * dVar41 + dVar42);
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00 + 0x30,2);
            dVar38 = (double)(float)((double)*pfVar15 + dVar41);
            pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (iVar18 + 4),1);
            dVar41 = (double)*pfVar15;
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00 + 0x10,1);
            dVar42 = (double)(float)((double)*pfVar15 * dVar41);
            pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (iVar18 + 4),0);
            dVar41 = (double)*pfVar15;
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,1);
            dVar42 = (double)(float)((double)*pfVar15 * dVar41 + dVar42);
            pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (iVar18 + 4),2);
            dVar41 = (double)*pfVar15;
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00 + 0x20,1);
            dVar41 = (double)(float)((double)*pfVar15 * dVar41 + dVar42);
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00 + 0x30,1);
            dVar44 = (double)(float)((double)*pfVar15 + dVar41);
            pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (iVar18 + 4),1);
            dVar41 = (double)*pfVar15;
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00 + 0x10,0);
            dVar42 = (double)(float)((double)*pfVar15 * dVar41);
            pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (iVar18 + 4),0);
            dVar41 = (double)*pfVar15;
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,0);
            dVar42 = (double)(float)((double)*pfVar15 * dVar41 + dVar42);
            pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (iVar18 + 4),2);
            dVar41 = (double)*pfVar15;
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00 + 0x20,0);
            dVar41 = (double)(float)((double)*pfVar15 * dVar41 + dVar42);
            pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00 + 0x30,0);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1ca0,
                       (float)((double)*pfVar15 + dVar41),(float)dVar44,(float)dVar38);
          }
          local_1c94 = 0;
          local_1c90 = 0;
          local_1c8c = 0;
          local_1d4c = piVar35[8];
          local_1d70 = local_1d70 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (uVar7 - 0x1c94,uVar7 - 0x1d4c,local_1d70);
          local_1d48 = piVar1[8];
          local_1d6c = local_1d6c & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (uVar7 - 0x1c94,uVar7 - 0x1d48,local_1d6c);
          puVar22 = (undefined4 *)(**(code **)(*(int *)local_1d64[0] + 0x3c))();
          local_1c2c = puVar22[2];
          local_1c30 = puVar22[1];
          local_1c34 = *puVar22;
          lVar30 = uVar7 - 0x1c94;
          cVar25 = (**(code **)(*piVar19 + 0x58))
                             (piVar19,local_1d64[0],uVar7 - 0x1c34,uVar7 - 0x1ca0);
          iVar18 = 0;
          if (cVar25 != '\0') {
            iVar18 = 2;
          }
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                    ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_1c94);
        }
        cVar25 = (**(code **)(*(int *)pBVar32 + 0x54))((undefined8)_pBVar52);
        if ((cVar25 != '\0') &&
           (iVar17 = (**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar52),
           *(int *)(iVar17 + 0x10) == *(int *)(iVar11 + 8))) {
          piVar19 = (int *)(**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar52);
          iVar17 = (**(code **)(*piVar19 + 0x10))();
          if (iVar17 == 0xe) {
            piVar19 = (int *)(**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar52);
            iVar17 = (**(code **)(*piVar19 + 0x1c))();
            if (iVar17 == 0) {
              iVar20 = (**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar52);
              iVar17 = *(int *)(iVar20 + 0x18);
              iVar21 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar52);
              if (((iVar17 == *(int *)(*(int *)(iVar11 + 0xc) + iVar21 * 4)) &&
                  (iVar18 == *(int *)(iVar20 + 0x28))) && (uVar3 == *(byte *)(iVar20 + 0x25))) {
                _pBVar46 = (BAPIWFire *)(**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar52);
                goto LAB_00687d5c;
              }
            }
          }
        }
        iVar17 = (**(code **)(*(int *)pBVar32 + 0x140))((undefined8)_pBVar52);
        if (iVar17 != 0) {
          piVar19 = (int *)(**(code **)(*(int *)pBVar32 + 0x140))((undefined8)_pBVar52);
          (**(code **)(*piVar19 + 0xc))();
        }
        iVar17 = (**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar52);
        if (iVar17 != 0) {
          piVar19 = (int *)(**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar52);
          if (piVar19 != (int *)0x0) {
            (**(code **)(*piVar19 + 8))();
          }
          (**(code **)(*(int *)pBVar32 + 100))((undefined8)_pBVar52,0);
        }
        this_01 = (BAPContext *)(**(code **)(*(int *)pBVar32 + 0x144))((undefined8)_pBVar52);
        BAPContext::clear(this_01);
        piVar19 = IAIPathfinding::instance;
        iVar17 = (int)uVar31;
        if (iVar18 == 0) {
          local_1cc8 = local_1d00;
          local_1cc4 = local_1cfc;
          piVar1 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
          iVar20 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
          cVar25 = (**(code **)(*piVar19 + 0x78))
                             (piVar19,*(undefined4 *)(*(int *)(iVar20 + 0x14) + 4),uVar7 - 0x1cc8);
          if (cVar25 == '\0') {
            local_1cf0 = 0.0;
            local_1cec = 0.0;
            piVar1 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
            iVar20 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
            (**(code **)(*piVar19 + 0x54))
                      (piVar19,*(undefined4 *)(*(int *)(iVar20 + 0x14) + 4),uVar7 - 0x1d00,
                       uVar7 - 0x1cf8,uVar7 - 0x1cf0);
            ref2::pos2ToPos3XZ((Pos2 *)&local_1cf0,aPStack_1c88);
            this_02 = (BAPCombinerParallel *)
                      MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
            if (this_02 != (BAPCombinerParallel *)0x0) {
              piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
              iVar20 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
              piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
              _pBVar56 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar20 + 0x14) + 8);
              iVar17 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
              dVar37 = (double)*(float *)(*(int *)(iVar17 + 0x14) + 8);
              puVar22 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (puVar22 != (undefined4 *)0x0) {
                puVar22[1] = 0;
                *puVar22 = &PTR_evaluate_00972518;
              }
              piVar19 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              iVar12 = (**(code **)(*piVar19 + 0x98))(piVar19,5);
              (**(code **)(**(int **)(iVar12 + 8) + 0x18))();
              dVar41 = (double)*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x18);
              dVar42 = (double)*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x1c);
              if (puVar22 == (undefined4 *)0x0) {
                std::string::string(asStack_1bd4,"");
                std::string::string(asStack_1bc8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x1690,4,uVar7 - 0x1bd4,0,uVar7 - 0x1bc8);
                std::operator<<(aoStack_1670,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1690);
                std::string::~string(asStack_1bc8);
                std::string::~string(asStack_1bd4);
              }
              BAPAMoveToFinding::BAPAMoveToFinding
                        (_pBVar56,dVar37,
                         (double)(float)((double)(float)(dVar42 - dVar41) * 0.10000000149011612 +
                                        dVar41),this_02,(undefined8)_pBVar52,uVar7 - 0x1c88);
            }
            if (this_02 == (BAPCombinerParallel *)0x0) {
              std::string::string(asStack_1bbc,"");
              std::string::string(asStack_1bb0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x15f8,4,uVar7 - 0x1bbc,0,uVar7 - 0x1bb0);
              std::operator<<(aoStack_15d8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_15f8);
              std::string::~string(asStack_1bb0);
              std::string::~string(asStack_1bbc);
            }
          }
          else {
            this_02 = (BAPCombinerParallel *)
                      MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
            if (this_02 != (BAPCombinerParallel *)0x0) {
              _pBVar54 = (BAPAMoveToObjectFinding *)
                         (double)(*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x1c) * 0.95);
              if ((double)(float)(dVar37 * 0.75) < (double)_pBVar54) {
                _pBVar54 = (BAPAMoveToObjectFinding *)(double)(float)(dVar37 * 0.75);
              }
              piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
              iVar20 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
              piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
              dVar41 = (double)*(float *)(*(int *)(iVar20 + 0x14) + 8);
              iVar17 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
              dVar37 = (double)*(float *)(*(int *)(iVar17 + 0x14) + 8);
              uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar8 != 0) {
                ((undefined4 *)uVar8)[1] = 0;
                *(undefined4 *)uVar8 = &PTR_evaluate_00972518;
              }
              piVar19 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              iVar12 = (**(code **)(*piVar19 + 0x98))(piVar19,5);
              (**(code **)(**(int **)(iVar12 + 8) + 0x18))();
              uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
              if (uVar34 != 0) {
                iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar52);
                BAPConObjectMoved::BAPConObjectMoved
                          ((BAPConObjectMoved *)uVar34,
                           *(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4),10.0);
              }
              if ((uVar8 & 0xffffffff) == 0) {
                std::string::string(asStack_1c1c,"");
                std::string::string(asStack_1c10,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x1858,4,uVar7 - 0x1c1c,0,uVar7 - 0x1c10);
                std::operator<<(aoStack_1838,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1858);
                std::string::~string(asStack_1c10);
                std::string::~string(asStack_1c1c);
              }
              if ((uVar34 & 0xffffffff) == 0) {
                std::string::string(asStack_1c04,"");
                std::string::string(asStack_1bf8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x17c0,4,uVar7 - 0x1c04,0,uVar7 - 0x1bf8);
                std::operator<<(aoStack_17a0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_17c0);
                std::string::~string(asStack_1bf8);
                std::string::~string(asStack_1c04);
              }
              BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                        (_pBVar54,dVar41,dVar37,0,this_02,(undefined8)_pBVar52,local_1d68);
            }
            if (this_02 == (BAPCombinerParallel *)0x0) {
              std::string::string(asStack_1bec,"");
              std::string::string(asStack_1be0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1728,4,uVar7 - 0x1bec,0,uVar7 - 0x1be0);
              std::operator<<(aoStack_1708,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1728);
              std::string::~string(asStack_1be0);
              std::string::~string(asStack_1bec);
            }
          }
        }
        else if (uVar3 == 0) {
          piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
          iVar20 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
          local_94 = (uint)*(byte *)(*(int *)(iVar20 + 0x14) + 0x30);
          puVar23 = (undefined1 *)(**(code **)(*piVar35 + 0x30))(uVar8);
          puVar26 = auStack_1d5c;
          piVar19 = (int *)(**(code **)(*(int *)piVar35[8] + 0x80))();
          if (piVar19 == (int *)0x0) {
            uVar9 = 0xffffffffffffffff;
          }
          else {
            puVar26 = puVar23;
            uVar9 = (**(code **)(*piVar19 + 0x58))();
          }
          this_03 = BAPVariable<dice::bf::ai::Weapon*>::operator_new
                              ((BAPVariable<dice::bf::ai::Weapon*> *)0x10,(ulong)puVar26);
          if (this_03 != (BAPVariable<dice::bf::ai::Weapon*> *)0x0) {
            BAPVariable<dice::bf::ai::Weapon*>::BAPVariable(this_03,this_01,local_1d64,(char *)0x0);
          }
          local_1d14 = checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>>
                                 ((BAPVariable *)this_03);
          ppBVar27 = (BotScriptVariable **)&local_1d14;
          std::
          list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
          push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                     *)this_01,ppBVar27);
          this_04 = BAPVariable<unsigned_int>::operator_new
                              ((BAPVariable<unsigned_int> *)0x10,(ulong)ppBVar27);
          if (this_04 != (BAPVariable<unsigned_int> *)0x0) {
            BAPVariable<unsigned_int>::BAPVariable(this_04,this_01,&local_1d68,(char *)0x0);
          }
          local_1d10 = checkPointer<dice::bf::ai::BAPVariable<unsigned_int>>((BAPVariable *)this_04)
          ;
          ppBVar27 = (BotScriptVariable **)&local_1d10;
          std::
          list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
          push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                     *)this_01,ppBVar27);
          this_05 = BAPVariable<__bool8>::operator_new((BAPVariable<__bool8> *)0x10,(ulong)ppBVar27)
          ;
          if (this_05 != (BAPVariable<__bool8> *)0x0) {
            BAPVariable<__bool8>::BAPVariable(this_05,this_01,&DAT_00943938,(char *)0x0);
          }
          local_1d0c = checkPointer<dice::bf::ai::BAPVariable<__bool8>>(this_05);
          ppBVar27 = (BotScriptVariable **)&local_1d0c;
          std::
          list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
          push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                     *)this_01,ppBVar27);
          pBVar5 = local_1d0c;
          local_1c28 = 0.0;
          local_1c24 = 1.0;
          local_1c20 = 0.0;
          this_06 = BAPVariable<dice::ref2::Vec3>::operator_new
                              ((BAPVariable<dice::ref2::Vec3> *)0x18,(ulong)ppBVar27);
          if (this_06 != (BAPVariable<dice::ref2::Vec3> *)0x0) {
            BAPVariable<dice::ref2::Vec3>::BAPVariable
                      (this_06,this_01,(Vec3 *)&local_1c28,(char *)0x0);
          }
          local_1d08[0] =
               checkPointer<dice::bf::ai::BAPVariable<dice::ref2::Vec3>>((BAPVariable *)this_06);
          std::
          list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
          push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                     *)this_01,(BotScriptVariable **)local_1d08);
          pBVar6 = local_1d08[0];
          this_02 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
          if (this_02 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_1ba4,"");
            std::string::string(asStack_1b98,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x1560,4,uVar7 - 0x1ba4,0,uVar7 - 0x1b98);
            std::operator<<(aoStack_1540,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1560);
            std::string::~string(asStack_1b98);
            std::string::~string(asStack_1ba4);
          }
          else {
            BAPCombinerParallel::BAPCombinerParallel(this_02,*(int *)(iVar11 + 8));
          }
          _pBVar47 = (BAPWrapperAiming *)
                     MemoryPool::allocate((MemoryPool *)&BAPWrapperAiming::s_pool,0xa8);
          if (_pBVar47 != (BAPWrapperAiming *)0x0) {
            BAPWrapperAiming::BAPWrapperAiming(_pBVar47,pBVar6,pBVar5,uVar9,local_1d68,0);
          }
          if (((ulonglong)_pBVar47 & 0xffffffff) == 0) {
            std::string::string(asStack_1b8c,"");
            std::string::string(asStack_1b80,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x14c8,4,uVar7 - 0x1b8c,0,uVar7 - 0x1b80);
            std::operator<<(aoStack_14a8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_14c8);
            std::string::~string(asStack_1b80);
            std::string::~string(asStack_1b8c);
          }
          (**(code **)(*(int *)this_02 + 0x1c))(this_02,(undefined8)_pBVar47);
          this_07 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
          if (this_07 == (BAPConOr *)0x0) {
            std::string::string(asStack_1b74,"");
            std::string::string(asStack_1b68,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x1430,4,uVar7 - 0x1b74,0,uVar7 - 0x1b68);
            std::operator<<(aoStack_1410,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1430);
            std::string::~string(asStack_1b68);
            std::string::~string(asStack_1b74);
          }
          else {
            BAPConOr::BAPConOr(this_07);
          }
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
          if (uVar8 != 0) {
            BAPConObjectDistance::BAPConObjectDistance
                      ((BAPConObjectDistance *)
                       (double)(*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x1c) * 0.9),uVar8,
                       local_1d68);
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_1b5c,"");
            std::string::string(asStack_1b50,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x1398,4,uVar7 - 0x1b5c,0,uVar7 - 0x1b50);
            std::operator<<(aoStack_1378,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1398);
            std::string::~string(asStack_1b50);
            std::string::~string(asStack_1b5c);
          }
          pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
          if (pBVar24 == (BAPConNot *)0x0) {
            std::string::string(asStack_1b44,"");
            std::string::string(asStack_1b38,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x1300,4,uVar7 - 0x1b44,0,uVar7 - 0x1b38);
            std::operator<<(aoStack_12e0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1300);
            std::string::~string(asStack_1b38);
            std::string::~string(asStack_1b44);
          }
          else {
            BAPConNot::BAPConNot(pBVar24);
          }
          (**(code **)(*(int *)pBVar24 + 0x10))(pBVar24,uVar8);
          (**(code **)(*(int *)this_07 + 0x10))(this_07,pBVar24);
          uVar28 = (uint)uVar9;
          if ((local_94 & 0xff) == 0) {
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectValidAiming::s_pool,0x98);
            if (uVar8 != 0) {
              BAPConObjectValidAiming::BAPConObjectValidAiming
                        ((BAPConObjectValidAiming *)uVar8,local_1d68,uVar28,pBVar5,pBVar6);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1afc,"");
              std::string::string(asStack_1af0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1138,4,uVar7 - 0x1afc,0,uVar7 - 0x1af0);
              std::operator<<(aoStack_1118,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1138);
              std::string::~string(asStack_1af0);
              std::string::~string(asStack_1afc);
            }
            pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (pBVar24 == (BAPConNot *)0x0) {
              std::string::string(asStack_1ae4,"");
              std::string::string(asStack_1ad8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x10a0,4,uVar7 - 0x1ae4,0,uVar7 - 0x1ad8);
              std::operator<<(aoStack_1080,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_10a0);
              std::string::~string(asStack_1ad8);
              std::string::~string(asStack_1ae4);
            }
            else {
              BAPConNot::BAPConNot(pBVar24);
            }
            (**(code **)(*(int *)pBVar24 + 0x10))(pBVar24,uVar8);
            (**(code **)(*(int *)this_07 + 0x10))(this_07,pBVar24);
          }
          else {
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectValidPitchAiming::s_pool,0x98);
            if (uVar8 != 0) {
              BAPConObjectValidPitchAiming::BAPConObjectValidPitchAiming
                        ((BAPConObjectValidPitchAiming *)uVar8,local_1d68,uVar28,pBVar5,pBVar6);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1b2c,"");
              std::string::string(asStack_1b20,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1268,4,uVar7 - 0x1b2c,0,uVar7 - 0x1b20);
              std::operator<<(aoStack_1248,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1268);
              std::string::~string(asStack_1b20);
              std::string::~string(asStack_1b2c);
            }
            pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (pBVar24 == (BAPConNot *)0x0) {
              std::string::string(asStack_1b14,"");
              std::string::string(asStack_1b08,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x11d0,4,uVar7 - 0x1b14,0,uVar7 - 0x1b08);
              std::operator<<(aoStack_11b0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_11d0);
              std::string::~string(asStack_1b08);
              std::string::~string(asStack_1b14);
            }
            else {
              BAPConNot::BAPConNot(pBVar24);
            }
            (**(code **)(*(int *)pBVar24 + 0x10))(pBVar24,uVar8);
            (**(code **)(*(int *)this_07 + 0x10))(this_07,pBVar24);
          }
          piVar1 = IAIPathfinding::instance;
          local_1cc0 = local_1d00;
          local_1cbc = local_1cfc;
          piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
          iVar20 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
          cVar25 = (**(code **)(*piVar1 + 0x78))
                             (piVar1,*(undefined4 *)(*(int *)(iVar20 + 0x14) + 4),uVar7 - 0x1cc0);
          if (cVar25 == '\0') {
            local_1ce8 = 0.0;
            local_1ce4 = 0.0;
            piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
            iVar20 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
            (**(code **)(*piVar1 + 0x54))
                      (piVar1,*(undefined4 *)(*(int *)(iVar20 + 0x14) + 4),uVar7 - 0x1d00,
                       uVar7 - 0x1cf8,uVar7 - 0x1ce8);
            ref2::pos2ToPos3XZ((Pos2 *)&local_1ce8,aPStack_1c7c);
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
            if (uVar8 != 0) {
              piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
              iVar20 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
              piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
              _pBVar56 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar20 + 0x14) + 8);
              iVar17 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
              dVar37 = (double)*(float *)(*(int *)(iVar17 + 0x14) + 8);
              puVar22 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (puVar22 != (undefined4 *)0x0) {
                puVar22[1] = 0;
                *puVar22 = &PTR_evaluate_00972518;
              }
              piVar19 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              iVar17 = (**(code **)(*piVar19 + 0x98))(piVar19,5);
              (**(code **)(**(int **)(iVar17 + 8) + 0x18))();
              dVar41 = (double)*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x18);
              dVar42 = (double)*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x1c);
              if (puVar22 == (undefined4 *)0x0) {
                std::string::string(asStack_1a84,"");
                std::string::string(asStack_1a78,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0xe40,4,uVar7 - 0x1a84,0,uVar7 - 0x1a78);
                std::operator<<(aoStack_e20,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_e40);
                std::string::~string(asStack_1a78);
                std::string::~string(asStack_1a84);
              }
              BAPAMoveToFinding::BAPAMoveToFinding
                        (_pBVar56,dVar37,
                         (double)(float)((double)(float)(dVar42 - dVar41) * 0.10000000149011612 +
                                        dVar41),uVar8,(undefined8)_pBVar52,uVar7 - 0x1c7c);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1a6c,"");
              std::string::string(asStack_1a60,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xda8,4,uVar7 - 0x1a6c,0,uVar7 - 0x1a60);
              std::operator<<(aoStack_d88,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_da8);
              std::string::~string(asStack_1a60);
              std::string::~string(asStack_1a6c);
            }
          }
          else {
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
            if (uVar8 != 0) {
              _pBVar54 = (BAPAMoveToObjectFinding *)
                         (double)(*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x1c) * 0.95);
              if ((double)(float)(dVar37 * 0.75) < (double)_pBVar54) {
                _pBVar54 = (BAPAMoveToObjectFinding *)(double)(float)(dVar37 * 0.75);
              }
              piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
              iVar20 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
              piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
              dVar41 = (double)*(float *)(*(int *)(iVar20 + 0x14) + 8);
              iVar17 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
              dVar37 = (double)*(float *)(*(int *)(iVar17 + 0x14) + 8);
              puVar22 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (puVar22 != (undefined4 *)0x0) {
                puVar22[1] = 0;
                *puVar22 = &PTR_evaluate_00972518;
              }
              piVar19 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              iVar17 = (**(code **)(*piVar19 + 0x98))(piVar19,5);
              (**(code **)(**(int **)(iVar17 + 8) + 0x18))();
              uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
              if (uVar34 != 0) {
                iVar17 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar52);
                BAPConObjectMoved::BAPConObjectMoved
                          ((BAPConObjectMoved *)uVar34,
                           *(uint *)(*(int *)(iVar11 + 0xc) + iVar17 * 4),10.0);
              }
              if (puVar22 == (undefined4 *)0x0) {
                std::string::string(asStack_1acc,"");
                std::string::string(asStack_1ac0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x1008,4,uVar7 - 0x1acc,0,uVar7 - 0x1ac0);
                std::operator<<(aoStack_fe8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1008);
                std::string::~string(asStack_1ac0);
                std::string::~string(asStack_1acc);
              }
              if ((uVar34 & 0xffffffff) == 0) {
                std::string::string(asStack_1ab4,"");
                std::string::string(asStack_1aa8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0xf70,4,uVar7 - 0x1ab4,0,uVar7 - 0x1aa8);
                std::operator<<(aoStack_f50,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_f70);
                std::string::~string(asStack_1aa8);
                std::string::~string(asStack_1ab4);
              }
              BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                        (_pBVar54,dVar41,dVar37,0,uVar8,(undefined8)_pBVar52,local_1d68);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1a9c,"");
              std::string::string(asStack_1a90,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xed8,4,uVar7 - 0x1a9c,0,uVar7 - 0x1a90);
              std::operator<<(aoStack_eb8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_ed8);
              std::string::~string(asStack_1a90);
              std::string::~string(asStack_1a9c);
            }
          }
          std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_1c70)
          ;
          uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConObjectHealth::s_pool,0x10);
          if (uVar34 != 0) {
            BAPConObjectHealth::BAPConObjectHealth((BAPConObjectHealth *)uVar34,local_1d68,0.0);
          }
          uVar33 = (undefined4)uVar34;
          if ((uVar34 & 0xffffffff) == 0) {
            std::string::string(asStack_1a54,"");
            std::string::string(asStack_1a48,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0xd10,4,uVar7 - 0x1a54,0,uVar7 - 0x1a48);
            std::operator<<(aoStack_cf0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_d10);
            std::string::~string(asStack_1a48);
            std::string::~string(asStack_1a54);
          }
          local_1d58 = uVar33;
          local_1d40 = auStack_1c6c;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (uVar7 - 0x1d44,uVar7 - 0x1c70,uVar7 - 0x1d40,uVar7 - 0x1d58);
          uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConObjectOccupied::s_pool,0xc);
          if (uVar34 != 0) {
            BAPConObjectOccupied::BAPConObjectOccupied((BAPConObjectOccupied *)uVar34,uVar28);
          }
          if ((uVar34 & 0xffffffff) == 0) {
            std::string::string(asStack_1a3c,"");
            std::string::string(asStack_1a30,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0xc78,4,uVar7 - 0x1a3c,0,uVar7 - 0x1a30);
            std::operator<<(aoStack_c58,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_c78);
            std::string::~string(asStack_1a30);
            std::string::~string(asStack_1a3c);
          }
          uVar31 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
          if (uVar31 != 0) {
            BAPConNot::BAPConNot((BAPConNot *)uVar31);
          }
          if ((uVar31 & 0xffffffff) == 0) {
            std::string::string(asStack_1a24,"");
            std::string::string(asStack_1a18,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0xbe0,4,uVar7 - 0x1a24,0,uVar7 - 0x1a18);
            std::operator<<(aoStack_bc0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_be0);
            std::string::~string(asStack_1a18);
            std::string::~string(asStack_1a24);
          }
          local_1d54 = (int *)uVar31;
          (**(code **)(*local_1d54 + 0x10))(uVar31,uVar34);
          local_1d38 = auStack_1c6c;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (uVar7 - 0x1d3c,uVar7 - 0x1c70,uVar7 - 0x1d38,uVar7 - 0x1d54);
          uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
          if (uVar34 != 0) {
            BAPConOr::BAPConOr((BAPConOr *)uVar34,(list *)a_Stack_1c70);
          }
          uVar33 = (undefined4)uVar34;
          if ((uVar34 & 0xffffffff) == 0) {
            std::string::string(asStack_1a0c,"");
            std::string::string(asStack_1a00,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0xb48,4,uVar7 - 0x1a0c,0,uVar7 - 0x1a00);
            std::operator<<(aoStack_b28,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_b48);
            std::string::~string(asStack_1a00);
            std::string::~string(asStack_1a0c);
          }
          local_1d50 = uVar33;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_1c64)
          ;
          local_1d30 = auStack_1c60;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (uVar7 - 0x1d34,uVar7 - 0x1c64,uVar7 - 0x1d30,uVar7 - 0x1d50);
          uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
          if (uVar34 != 0) {
            BAPConNot::BAPConNot((BAPConNot *)uVar34,(list *)a_Stack_1c64);
          }
          if ((uVar34 & 0xffffffff) == 0) {
            std::string::string(asStack_19f4,"");
            std::string::string(asStack_19e8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0xab0,4,uVar7 - 0x19f4,0,uVar7 - 0x19e8);
            std::operator<<(aoStack_a90,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_ab0);
            std::string::~string(asStack_19e8);
            std::string::~string(asStack_19f4);
          }
          uVar31 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
          if (uVar31 != 0) {
            BAPConObjectDistance::BAPConObjectDistance
                      ((BAPConObjectDistance *)
                       (double)(*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x18) + 0.5),uVar31,
                       local_1d68);
          }
          if ((uVar31 & 0xffffffff) == 0) {
            std::string::string(asStack_19dc,"");
            std::string::string(asStack_19d0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0xa18,4,uVar7 - 0x19dc,0,uVar7 - 0x19d0);
            std::operator<<(aoStack_9f8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_a18);
            std::string::~string(asStack_19d0);
            std::string::~string(asStack_19dc);
          }
          pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
          if (pBVar24 == (BAPConNot *)0x0) {
            std::string::string(asStack_19c4,"");
            std::string::string(asStack_19b8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x980,4,uVar7 - 0x19c4,0,uVar7 - 0x19b8);
            std::operator<<(aoStack_960,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_980);
            std::string::~string(asStack_19b8);
            std::string::~string(asStack_19c4);
          }
          else {
            BAPConNot::BAPConNot(pBVar24);
          }
          (**(code **)(*(int *)pBVar24 + 0x10))(pBVar24,uVar31);
          uVar31 = MemoryPool::allocate((MemoryPool *)&BAPConAnd::s_pool,0x14);
          if (uVar31 != 0) {
            BAPConAnd::BAPConAnd((BAPConAnd *)uVar31);
          }
          if ((uVar31 & 0xffffffff) == 0) {
            std::string::string(asStack_19ac,"");
            std::string::string(asStack_19a0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x8e8,4,uVar7 - 0x19ac,0,uVar7 - 0x19a0);
            std::operator<<(aoStack_8c8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_8e8);
            std::string::~string(asStack_19a0);
            std::string::~string(asStack_19ac);
          }
          (**(code **)(*(int *)uVar31 + 0x10))(uVar31,pBVar24);
          (**(code **)(*(int *)uVar31 + 0x10))(uVar31,uVar34);
          local_1d24 = auStack_1c60;
          local_1d28 = local_1c5c;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (uVar7 - 0x1d2c,uVar7 - 0x1c64,uVar7 - 0x1d28,uVar7 - 0x1d24);
          local_1d1c = local_1c68;
          pBVar29 = (BAPCondition *)&local_1d18;
          local_1d18 = auStack_1c6c;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (uVar7 - 0x1d20,uVar7 - 0x1c70,uVar7 - 0x1d1c);
          _pBVar48 = (BAPAResetControls *)
                     MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
          if (_pBVar48 != (BAPAResetControls *)0x0) {
            pBVar29 = (BAPCondition *)0x1;
            BAPAResetControls::BAPAResetControls(_pBVar48,1,1,1,*(undefined4 *)(iVar11 + 8));
          }
          if (((ulonglong)_pBVar48 & 0xffffffff) == 0) {
            std::string::string(asStack_1994,"");
            std::string::string(asStack_1988,"");
            pBVar29 = (BAPCondition *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x850,4,uVar7 - 0x1994,0,uVar7 - 0x1988);
            std::operator<<(aoStack_830,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_850);
            std::string::~string(asStack_1988);
            std::string::~string(asStack_1994);
          }
          _pBVar49 = (BAPFlowCWhile *)
                     MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
          if (_pBVar49 != (BAPFlowCWhile *)0x0) {
            uVar34 = -(ulonglong)*(uint *)(iVar11 + 8) | (ulonglong)*(uint *)(iVar11 + 8);
            pBVar29 = (BAPCondition *)((uint)uVar34 >> 0x1f);
            BAPFlowCWhile::BAPFlowCWhile
                      (_pBVar49,uVar31,(undefined8)_pBVar48,(uVar34 << 0x20) >> 0x3f,0);
          }
          if (((ulonglong)_pBVar49 & 0xffffffff) == 0) {
            std::string::string(asStack_197c,"");
            std::string::string(asStack_1970,"");
            pBVar29 = (BAPCondition *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x7b8,4,uVar7 - 0x197c,0,uVar7 - 0x1970);
            std::operator<<(aoStack_798,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_7b8);
            std::string::~string(asStack_1970);
            std::string::~string(asStack_197c);
          }
          if ((local_94 & 0xff) != 0) {
            uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConObjectValidYawAiming::s_pool,0x98);
            if (uVar34 != 0) {
              pBVar29 = (BAPCondition *)pBVar5;
              BAPConObjectValidYawAiming::BAPConObjectValidYawAiming
                        ((BAPConObjectValidYawAiming *)uVar34,local_1d68,uVar28,pBVar5,pBVar6);
            }
            if ((uVar34 & 0xffffffff) == 0) {
              std::string::string(asStack_1964,"");
              std::string::string(asStack_1958,"");
              pBVar29 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x720,4,uVar7 - 0x1964,0,uVar7 - 0x1958);
              std::operator<<(aoStack_700,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_720);
              std::string::~string(asStack_1958);
              std::string::~string(asStack_1964);
            }
            uVar31 = MemoryPool::allocate((MemoryPool *)&BAPATurnTowardsObject::s_pool,0x3c);
            if (uVar31 != 0) {
              uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar10 != 0) {
                ((undefined4 *)uVar10)[1] = 0;
                *(undefined4 *)uVar10 = &PTR_evaluate_00972518;
              }
              piVar19 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              iVar12 = (**(code **)(*piVar19 + 0x98))(piVar19,5);
              iVar12 = *(int *)(*(int *)(iVar12 + 8) + 0x54);
              if ((uVar10 & 0xffffffff) == 0) {
                std::string::string(asStack_194c,"");
                std::string::string(asStack_1940,"");
                pBVar29 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x688,4,uVar7 - 0x194c,0,uVar7 - 0x1940);
                std::operator<<(aoStack_668,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_688);
                std::string::~string(asStack_1940);
                std::string::~string(asStack_194c);
              }
              BAPATurnTowardsObject::BAPATurnTowardsObject
                        ((BAPATurnTowardsObject *)uVar31,pBVar32,local_1d68,0.08726646,pBVar29,
                         uVar10,iVar12 >> 0x1f);
            }
            if ((uVar31 & 0xffffffff) == 0) {
              std::string::string(asStack_1934,"");
              std::string::string(asStack_1928,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x5f0,4,uVar7 - 0x1934,0,uVar7 - 0x1928);
              std::operator<<(aoStack_5d0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_5f0);
              std::string::~string(asStack_1928);
              std::string::~string(asStack_1934);
            }
            _pBVar50 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
            if (_pBVar50 != (BAPFlowCIf *)0x0) {
              BAPFlowCIf::BAPFlowCIf
                        (_pBVar50,uVar34,(undefined8)_pBVar49,uVar31,*(undefined4 *)(iVar11 + 8),1);
            }
            _pBVar49 = (BAPFlowCWhile *)_pBVar50;
            if (((ulonglong)_pBVar49 & 0xffffffff) == 0) {
              std::string::string(asStack_191c,"");
              std::string::string(asStack_1910,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x558,4,uVar7 - 0x191c,0,uVar7 - 0x1910);
              std::operator<<(aoStack_538,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_558);
              std::string::~string(asStack_1910);
              std::string::~string(asStack_191c);
            }
          }
          _pBVar50 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
          if (_pBVar50 != (BAPFlowCIf *)0x0) {
            BAPFlowCIf::BAPFlowCIf
                      (_pBVar50,this_07,uVar8,(undefined8)_pBVar49,*(undefined4 *)(iVar11 + 8),1);
          }
          if (((ulonglong)_pBVar50 & 0xffffffff) == 0) {
            std::string::string(asStack_1904,"");
            std::string::string(asStack_18f8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x4c0,4,uVar7 - 0x1904,0,uVar7 - 0x18f8);
            std::operator<<(aoStack_4a0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_4c0);
            std::string::~string(asStack_18f8);
            std::string::~string(asStack_1904);
          }
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
          if (uVar8 != 0) {
            BAPConObjectDistance::BAPConObjectDistance
                      ((BAPConObjectDistance *)
                       (double)(*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x18) + 0.5),uVar8,
                       local_1d68);
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_18ec,"");
            std::string::string(asStack_18e0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x428,4,uVar7 - 0x18ec,0,uVar7 - 0x18e0);
            std::operator<<(aoStack_408,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_428);
            std::string::~string(asStack_18e0);
            std::string::~string(asStack_18ec);
          }
          _pBVar51 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
          if (_pBVar51 != (BAPFlowCIf *)0x0) {
            BAPFlowCIf::BAPFlowCIf
                      (_pBVar51,uVar8,0,(undefined8)_pBVar50,*(undefined4 *)(iVar11 + 8),1);
          }
          if (((ulonglong)_pBVar51 & 0xffffffff) == 0) {
            std::string::string(asStack_18d4,"");
            std::string::string(asStack_18c8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x390,4,uVar7 - 0x18d4,0,uVar7 - 0x18c8);
            std::operator<<(aoStack_370,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_390);
            std::string::~string(asStack_18c8);
            std::string::~string(asStack_18d4);
          }
          (**(code **)(*(int *)this_02 + 0x1c))(this_02,(undefined8)_pBVar51);
        }
        else {
          local_1cd0 = CONCAT44(local_1cf8,fStack_1cf4);
          dVar41 = 0.0;
          local_1cdc = fStack_1cf4 - local_1cfc;
          local_1ce0 = local_1cf8 - local_1d00;
          local_1cd8 = 0.0;
          fStack_1cd4 = 0.0;
          dVar42 = (double)(*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x18) * 2.0 + 5.0);
          dVar44 = (double)((float)(dVar42 - 1.0) * (float)(dVar42 - 1.0));
          dVar37 = dVar41;
          if (local_1ce0 * local_1ce0 + local_1cdc * local_1cdc <= 0.1) {
            local_1ce0 = 1.0;
            local_1cdc = 0.0;
          }
          else {
            dVar38 = (double)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                             getMagnitudeSqr((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                             &local_1ce0);
            dVar39 = (double)ref2::abs((float)(dVar38 - 1.0));
            if (1.1920928955078125e-07 <= dVar39) {
              dVar39 = (double)ref2::abs((float)dVar38);
              if (1.4210854715202004e-14 <= dVar39) {
                dVar38 = (double)ref2::sqrt((float)dVar38);
                ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
                          ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1ce0,
                           (float)(1.0 / dVar38));
              }
              else {
                ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                          ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1ce0,0.0,
                           0.0);
              }
            }
          }
          dVar43 = 1.5707963705062866;
          dVar45 = 0.0;
          dVar38 = -1.0;
          dVar39 = 0.2617993950843811;
          while ((iVar17 = (int)uVar31, dVar37 <= dVar44 && (dVar41 <= dVar43))) {
            piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
            iVar17 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
            local_1cb0 = local_1cf8;
            local_1cac = fStack_1cf4;
            local_1cb8 = local_1d00;
            local_1cb4 = local_1cfc;
            cVar25 = TraceUtils::tracePointOnCircle
                               ((Vec2 *)&local_1ce0,(Vec2 *)&local_1cb8,(Vec2 *)&local_1cb0,
                                *(int *)(*(int *)(iVar17 + 0x14) + 4),(float)dVar41,(float)dVar42,
                                (Pos2 *)lVar30);
            dVar41 = (double)(float)(dVar41 * dVar38);
            if (dVar45 <= dVar41) {
              dVar41 = (double)(float)(dVar41 + dVar39);
            }
            if (cVar25 != '\0') {
              local_1ca4 = local_1cfc - fStack_1cd4;
              local_1ca8 = local_1d00 - local_1cd8;
              dVar40 = (double)(local_1ca8 * local_1ca8 + local_1ca4 * local_1ca4);
              if (dVar37 < dVar40) {
                local_1cd0 = CONCAT44(local_1cd8,fStack_1cd4);
                dVar37 = dVar40;
              }
            }
          }
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
          if (uVar8 != 0) {
            BAPConObjectDistance::BAPConObjectDistance
                      ((BAPConObjectDistance *)
                       (double)(*(float *)(*(int *)(local_1d64[0] + 0xc) + 0x18) + 1.0),uVar8,
                       local_1d68);
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_18bc,"");
            std::string::string(asStack_18b0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x2f8,4,uVar7 - 0x18bc,0,uVar7 - 0x18b0);
            std::operator<<(aoStack_2d8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2f8);
            std::string::~string(asStack_18b0);
            std::string::~string(asStack_18bc);
          }
          pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
          if (pBVar24 == (BAPConNot *)0x0) {
            std::string::string(asStack_18a4,"");
            std::string::string(asStack_1898,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x260,4,uVar7 - 0x18a4,0,uVar7 - 0x1898);
            std::operator<<(aoStack_240,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_260);
            std::string::~string(asStack_1898);
            std::string::~string(asStack_18a4);
          }
          else {
            BAPConNot::BAPConNot(pBVar24);
          }
          (**(code **)(*(int *)pBVar24 + 0x10))(pBVar24,uVar8);
          ref2::pos2ToPos3XZ((Pos2 *)&local_1cd0,aPStack_1c58);
          this_02 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
          if (this_02 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_188c,"");
            std::string::string(asStack_1880,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x1c8,4,uVar7 - 0x188c,0,uVar7 - 0x1880);
            std::operator<<(aoStack_1a8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1c8);
            std::string::~string(asStack_1880);
            std::string::~string(asStack_188c);
          }
          else {
            piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
            iVar20 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
            piVar19 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
            _pBVar56 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar20 + 0x14) + 8);
            iVar17 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
            piVar19 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
            dVar37 = (double)*(float *)(*(int *)(iVar17 + 0x14) + 8);
            iVar12 = (**(code **)(*piVar19 + 0x98))(piVar19,5);
            (**(code **)(**(int **)(iVar12 + 8) + 0x18))();
            BAPAMoveToFinding::BAPAMoveToFinding
                      (_pBVar56,dVar37,0,this_02,(undefined8)_pBVar52,uVar7 - 0x1c58);
          }
        }
        _pBVar46 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)&BAPIWFire::s_pool,0x2c);
        if (_pBVar46 != (BAPIWFire *)0x0) {
          iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar52);
          BAPIWFire::BAPIWFire
                    (_pBVar46,*(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar12 * 4),
                     *(undefined1 *)(iVar11 + 0x14),uVar3,local_98,0xffffffffffffffff,this_02,
                     *(undefined4 *)(iVar11 + 8));
        }
        if (((ulonglong)_pBVar46 & 0xffffffff) == 0) {
          std::string::string(asStack_1874,"");
          std::string::string(asStack_1868,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                    (uVar7 - 0x130,4,uVar7 - 0x1874,0,uVar7 - 0x1868);
          std::operator<<(aoStack_110,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_130);
          std::string::~string(asStack_1868);
          std::string::~string(asStack_1874);
        }
        *(int *)((int)_pBVar46 + 0x28) = iVar18;
        *(int *)((int)_pBVar46 + 4) = iVar11;
      }
    }
  }
LAB_00687d5c:
  FUN_007a4508((undefined8)_pBVar46);
  return;
}


