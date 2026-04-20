// Original: update
// Cleaned: update
// Address: 0x08657B50


/* WARNING: Removing unreachable block (ram,0x08658e02) */
/* WARNING: Removing unreachable block (ram,0x08658622) */
/* WARNING: Removing unreachable block (ram,0x08657ebf) */
/* WARNING: Removing unreachable block (ram,0x08657cb2) */
/* WARNING: Removing unreachable block (ram,0x08657de2) */
/* WARNING: Removing unreachable block (ram,0x08657f8e) */
/* WARNING: Removing unreachable block (ram,0x08658c47) */
/* WARNING: Removing unreachable block (ram,0x086593a4) */
/* WARNING: Removing unreachable block (ram,0x086582c1) */
/* WARNING: Removing unreachable block (ram,0x0865921a) */
/* WARNING: Removing unreachable block (ram,0x0865908c) */
/* WARNING: Removing unreachable block (ram,0x08658ef8) */
/* WARNING: Removing unreachable block (ram,0x08658a37) */
/* WARNING: Removing unreachable block (ram,0x086588a9) */
/* WARNING: Removing unreachable block (ram,0x0865871b) */
/* WARNING: Removing unreachable block (ram,0x086587e2) */
/* WARNING: Removing unreachable block (ram,0x08658970) */
/* WARNING: Removing unreachable block (ram,0x08658afe) */
/* WARNING: Removing unreachable block (ram,0x08658fc2) */
/* WARNING: Removing unreachable block (ram,0x08659153) */
/* WARNING: Removing unreachable block (ram,0x086592e1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAIMap::update(dice::bf::ai::SAI*, float) */

undefined4 __thiscall dice::bf::ai::SAIMap::update(SAIMap *this,SAI *param_1,float param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  void *__src;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  uint uVar12;
  void *pvVar13;
  Information *pIVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar18;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar19;
  int *piVar20;
  int iVar21;
  ScalarMap *pSVar22;
  longdouble lVar23;
  longdouble lVar24;
  undefined1 *puVar25;
  allocator *paVar26;
  undefined4 uVar27;
  undefined4 *local_27c;
  uint local_274;
  timeval local_264;
  timeval local_25c;
  timeval local_254;
  timeval local_24c;
  timeval local_244;
  timeval local_23c;
  timeval local_234;
  timeval local_22c;
  timeval local_224;
  timeval local_21c;
  timeval local_214;
  timeval local_20c;
  timeval local_204;
  timeval local_1fc;
  timeval local_1f4;
  timeval local_1ec;
  timeval local_1e4;
  timeval local_1dc;
  timeval local_1d4;
  timeval local_1cc;
  undefined4 local_1c4;
  undefined1 local_1c0 [4];
  timeval local_1bc;
  timeval local_1b4;
  timeval local_1ac;
  timeval local_1a4;
  timeval local_19c;
  timeval local_194;
  timeval local_18c;
  timeval local_184;
  timeval local_17c;
  timeval local_174;
  string local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  undefined **local_3c [7];
  undefined4 local_20;
  
  if (update(dice::bf::ai::SAI*,float)::ticker == '\0') {
    update(dice::bf::ai::SAI*,float)::ticker = '\x01';
  }
  local_20 = 0x49742400;
  pSVar22 = (ScalarMap *)(param_2 * 1e+06);
  lVar8 = __fixunssfdi(pSVar22);
  gettimeofday(&local_174,(__timezone_ptr_t)0x0);
  lVar6 = __udivdi3(local_174.tv_usec,local_174.tv_usec >> 0x1f,1000,0);
  uVar7 = (longlong)local_174.tv_sec * 1000 + lVar6 + lVar8;
  uVar2 = (uint)uVar7;
  piVar3 = (int *)(uVar7 >> 0x20);
  iVar21 = *(int *)(this + 0x40);
  uVar12 = (uint)(iVar21 == 0);
  local_27c = *(undefined4 **)(this + 0x88);
  switch(*local_27c) {
  case 0:
    local_27c[1] = 0;
    **(undefined4 **)(this + 0x88) = 1;
    local_27c = *(undefined4 **)(this + 0x88);
    break;
  case 1:
    break;
  case 2:
    goto switchD_08657c1f_caseD_2;
  case 3:
    goto switchD_08657c1f_caseD_3;
  case 4:
    goto switchD_08657c1f_caseD_4;
  case 5:
    goto switchD_08657c1f_caseD_5;
  case 6:
    goto switchD_08657c1f_caseD_6;
  case 7:
    goto switchD_08657c1f_caseD_7;
  case 8:
    goto switchD_08657c1f_caseD_8;
  case 9:
    goto switchD_08657c1f_caseD_9;
  case 10:
    goto switchD_08657c1f_caseD_a;
  case 0xb:
    goto switchD_08657c1f_caseD_b;
  case 0xc:
    goto switchD_08657c1f_caseD_c;
  case 0xd:
    goto switchD_08657c1f_caseD_d;
  case 0xe:
    goto switchD_08657c1f_caseD_e;
  case 0xf:
    goto switchD_08657c1f_caseD_f;
  case 0x10:
    goto switchD_08657c1f_caseD_10;
  case 0x11:
    goto switchD_08657c1f_caseD_11;
  case 0x12:
    goto switchD_08657c1f_caseD_12;
  case 0x13:
    goto switchD_08657c1f_caseD_13;
  case 0x14:
    goto switchD_08657c1f_caseD_14;
  case 0x15:
    goto switchD_08657c1f_caseD_15;
  case 0x16:
    goto switchD_08657c1f_caseD_16;
  case 0x17:
    goto switchD_08657c1f_caseD_17;
  case 0x18:
    goto switchD_08657c1f_caseD_18;
  default:
    goto switchD_08657c1f_default;
  }
  pSVar22 = (ScalarMap *)local_27c[1];
  if ((int)pSVar22 < *(int *)(this + 8)) {
    do {
      gettimeofday(&local_17c,(__timezone_ptr_t)0x0);
      lVar6 = (longlong)local_17c.tv_sec;
      lVar8 = __udivdi3(local_17c.tv_usec,local_17c.tv_usec >> 0x1f,1000,0);
      if (uVar7 <= (ulonglong)(lVar6 * 1000 + lVar8)) goto LAB_08659559;
      iVar21 = 0;
      if (0 < *(int *)(this + 4)) {
        do {
          TemperatureTree::reset
                    ((TemperatureTree *)
                     (*(int *)(this + uVar12 * 4 + 0x78) +
                     (*(int *)(this + 8) * (int)pSVar22 + iVar21) * 0x28));
          iVar17 = (int)pSVar22 * **(int **)(this + uVar12 * 4 + 0x44) + iVar21;
          iVar21 = iVar21 + 1;
          *(undefined4 *)((*(int **)(this + uVar12 * 4 + 0x44))[2] + iVar17 * 4) = 0;
        } while (iVar21 < *(int *)(this + 4));
      }
      pSVar22 = pSVar22 + 1;
    } while ((int)pSVar22 < *(int *)(this + 8));
  }
  clearStates(this,*(float **)(this + uVar12 * 4 + 0x2c),*(float **)(this + uVar12 * 4 + 0x34));
  **(undefined4 **)(this + 0x88) = 2;
  *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
  gettimeofday(&local_184,(__timezone_ptr_t)0x0);
  lVar6 = __udivdi3(local_184.tv_usec,local_184.tv_usec >> 0x1f,1000,0);
  lVar6 = (longlong)local_184.tv_sec * 1000 + lVar6;
  piVar20 = (int *)((ulonglong)lVar6 >> 0x20);
  if (piVar20 < piVar3) {
    local_27c = *(undefined4 **)(this + 0x88);
  }
  else {
    if (piVar3 < piVar20) {
      return 0;
    }
    if (uVar2 <= (uint)lVar6) {
      return 0;
    }
    local_27c = *(undefined4 **)(this + 0x88);
  }
switchD_08657c1f_caseD_2:
  pSVar22 = (ScalarMap *)local_27c[1];
  if ((int)pSVar22 < *(int *)(this + 8)) {
    do {
      gettimeofday(&local_18c,(__timezone_ptr_t)0x0);
      lVar6 = (longlong)local_18c.tv_sec;
      lVar8 = __udivdi3(local_18c.tv_usec,local_18c.tv_usec >> 0x1f,1000,0);
      if (uVar7 <= (ulonglong)(lVar6 * 1000 + lVar8)) goto LAB_08659559;
      iVar21 = 0;
      if (0 < *(int *)(this + 4)) {
        do {
          *(undefined4 *)
           ((*(int **)(this + uVar12 * 4 + 0x5c))[2] +
           ((int)pSVar22 * **(int **)(this + uVar12 * 4 + 0x5c) + iVar21) * 4) = 0;
          iVar17 = (int)pSVar22 * **(int **)(this + uVar12 * 4 + 100) + iVar21;
          iVar21 = iVar21 + 1;
          *(undefined4 *)((*(int **)(this + uVar12 * 4 + 100))[2] + iVar17 * 4) = 0;
        } while (iVar21 < *(int *)(this + 4));
      }
      pSVar22 = pSVar22 + 1;
    } while ((int)pSVar22 < *(int *)(this + 8));
    local_27c = *(undefined4 **)(this + 0x88);
  }
  *local_27c = 3;
  *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
  gettimeofday(&local_194,(__timezone_ptr_t)0x0);
  lVar6 = __udivdi3(local_194.tv_usec,local_194.tv_usec >> 0x1f,1000,0);
  if ((ulonglong)((longlong)local_194.tv_sec * 1000 + lVar6) < uVar7) {
switchD_08657c1f_caseD_3:
    piVar20 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                               (IAIEnvironment::instance,0,1,pSVar22);
    (**(code **)(*piVar20 + 0x20))(piVar20,*(int *)(this + 0x88) + 8,0,0);
    piVar20 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,0);
    (**(code **)(*piVar20 + 0x20))(piVar20,*(int *)(this + 0x88) + 8,0,0);
    **(undefined4 **)(this + 0x88) = 4;
    *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
    gettimeofday(&local_19c,(__timezone_ptr_t)0x0);
    iVar21 = (int)((ulonglong)((longlong)local_19c.tv_sec * 1000) >> 0x20);
    lVar6 = __udivdi3(local_19c.tv_usec,local_19c.tv_usec >> 0x1f,1000,0);
    if ((ulonglong)((longlong)local_19c.tv_sec * 1000 + lVar6) < uVar7) {
switchD_08657c1f_caseD_4:
      piVar20 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                 (IAIEnvironment::instance,*(undefined4 *)this,1,iVar21);
      local_3c[0] = &PTR_includeInformation_08710ab0;
      (**(code **)(*piVar20 + 0x20))(piVar20,*(int *)(this + 0x88) + 8,0,local_3c);
      piVar20 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                 (IAIEnvironment::instance,*(undefined4 *)this,0);
      local_3c[0] = &PTR_includeInformation_08710ab0;
      (**(code **)(*piVar20 + 0x20))(piVar20,*(int *)(this + 0x88) + 8,0,local_3c);
      **(undefined4 **)(this + 0x88) = 5;
      *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
      gettimeofday(&local_1a4,(__timezone_ptr_t)0x0);
      lVar6 = __udivdi3(local_1a4.tv_usec,local_1a4.tv_usec >> 0x1f,1000,0);
      lVar6 = (longlong)local_1a4.tv_sec * 1000 + lVar6;
      piVar20 = (int *)((ulonglong)lVar6 >> 0x20);
      if (piVar20 < piVar3) {
        local_27c = *(undefined4 **)(this + 0x88);
      }
      else {
        if (piVar3 < piVar20) {
          return 0;
        }
        if (uVar2 <= (uint)lVar6) {
          return 0;
        }
        local_27c = *(undefined4 **)(this + 0x88);
      }
switchD_08657c1f_caseD_5:
      pvVar13 = operator_new__(*(int *)(this + 8) * *(int *)(this + 4));
      if (pvVar13 == (void *)0x0) {
        uVar27 = extraout_ECX;
        std::string::string((string *)local_3c,"",local_13c);
        paVar26 = local_15c;
        puVar25 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar26);
        ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)local_3c,puVar25,paVar26,
                           uVar27);
        std::operator<<(local_11c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_12c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
        std::string::~string((string *)local_3c);
      }
      local_27c[5] = pvVar13;
      memset(*(void **)(*(int *)(this + 0x88) + 0x14),0,*(int *)(this + 8) * *(int *)(this + 4));
      **(undefined4 **)(this + 0x88) = 6;
      *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
      gettimeofday(&local_1ac,(__timezone_ptr_t)0x0);
      lVar6 = __udivdi3(local_1ac.tv_usec,local_1ac.tv_usec >> 0x1f,1000,0);
      lVar6 = (longlong)local_1ac.tv_sec * 1000 + lVar6;
      piVar20 = (int *)((ulonglong)lVar6 >> 0x20);
      if (piVar20 < piVar3) {
        local_27c = *(undefined4 **)(this + 0x88);
      }
      else {
        if (piVar3 < piVar20) {
          return 0;
        }
        if (uVar2 <= (uint)lVar6) {
          return 0;
        }
        local_27c = *(undefined4 **)(this + 0x88);
      }
switchD_08657c1f_caseD_6:
      pvVar13 = operator_new__(*(int *)(this + 8) * *(int *)(this + 4));
      if (pvVar13 == (void *)0x0) {
        uVar27 = extraout_ECX_00;
        std::string::string(local_16c,"",local_15c);
        paVar26 = local_13c;
        puVar25 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar26);
        ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_16c,puVar25,paVar26,uVar27);
        std::operator<<(local_11c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_12c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
        std::string::~string(local_16c);
      }
      local_27c[6] = pvVar13;
      memset(*(void **)(*(int *)(this + 0x88) + 0x18),0,*(int *)(this + 8) * *(int *)(this + 4));
      **(undefined4 **)(this + 0x88) = 7;
      *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
      gettimeofday(&local_1b4,(__timezone_ptr_t)0x0);
      lVar6 = __udivdi3(local_1b4.tv_usec,local_1b4.tv_usec >> 0x1f,1000,0);
      lVar6 = (longlong)local_1b4.tv_sec * 1000 + lVar6;
      piVar20 = (int *)((ulonglong)lVar6 >> 0x20);
      if (piVar20 < piVar3) {
        local_27c = *(undefined4 **)(this + 0x88);
      }
      else {
        if (piVar3 < piVar20) {
          return 0;
        }
        if (uVar2 <= (uint)lVar6) {
          return 0;
        }
        local_27c = *(undefined4 **)(this + 0x88);
      }
switchD_08657c1f_caseD_7:
      for (local_274 = local_27c[1]; local_274 < (uint)((int)(local_27c[3] - local_27c[2]) >> 2);
          local_274 = local_274 + 1) {
        gettimeofday(&local_1bc,(__timezone_ptr_t)0x0);
        lVar6 = (longlong)local_1bc.tv_sec;
        lVar8 = __udivdi3(local_1bc.tv_usec,local_1bc.tv_usec >> 0x1f,1000,0);
        if (uVar7 <= (ulonglong)(lVar6 * 1000 + lVar8)) {
          *(uint *)(*(int *)(this + 0x88) + 4) = local_274;
          return 0;
        }
        local_27c = *(undefined4 **)(this + 0x88);
        uVar16 = *(uint *)(local_274 * 4 + local_27c[2]);
        uVar18 = uVar16 & 0xffff;
        if ((uVar18 == 0) ||
           (iVar21 = *informationManager + uVar18 * 8,
           (uint)*(ushort *)(iVar21 + -2) != uVar16 >> 0x10)) {
          pIVar14 = (Information *)0x0;
        }
        else {
          pIVar14 = *(Information **)(iVar21 + -8);
        }
        if ((pIVar14 != (Information *)0x0) && (((byte)pIVar14[7] & 1) == 0)) {
          lVar23 = (longdouble)(**(code **)(*(int *)pIVar14 + 0x18))(pIVar14);
          lVar24 = (longdouble)0;
          if ((byte)(lVar23 < lVar24 |
                     (byte)((ushort)((ushort)(NAN(lVar23) || NAN(lVar24)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(lVar23 == lVar24) << 0xe) >> 8)) == 0x40) {
            local_27c = *(undefined4 **)(this + 0x88);
          }
          else {
            updateInformation(this,pIVar14,param_1,uVar12);
            piVar20 = informationManager;
            uVar27 = *(undefined4 *)this;
            piVar15 = (int *)(**(code **)(**(int **)(pIVar14 + 0x20) + 0x80))
                                       (*(undefined4 *)(pIVar14 + 0x20),local_1c0);
            if (piVar15 == (int *)0x0) {
              uVar16 = 0xffffffff;
            }
            else {
              uVar16 = (**(code **)(*piVar15 + 0x58))(piVar15,uVar27,piVar15,piVar15);
            }
            iVar21 = *piVar20;
            if (((uVar16 & 0xffff) == 0) ||
               (iVar21 = iVar21 + (uVar16 & 0xffff) * 8,
               (uint)*(ushort *)(iVar21 + -2) != uVar16 >> 0x10)) {
              pIVar14 = (Information *)0x0;
            }
            else {
              pIVar14 = *(Information **)(iVar21 + -8);
            }
            if (pIVar14 == (Information *)0x0) {
              local_27c = *(undefined4 **)(this + 0x88);
            }
            else {
              do {
                if ((((byte)pIVar14[7] & 1) == 0) &&
                   (lVar24 = (longdouble)(**(code **)(*(int *)pIVar14 + 0x18))(pIVar14),
                   iVar21 = extraout_ECX_01, (longdouble)0 < lVar24)) {
                  updateInformation(this,pIVar14,param_1,uVar12);
                  iVar21 = extraout_ECX_02;
                }
                piVar20 = informationManager;
                uVar27 = *(undefined4 *)this;
                piVar15 = (int *)(**(code **)(**(int **)(pIVar14 + 0x20) + 0x78))
                                           (*(undefined4 *)(pIVar14 + 0x20),local_1c0,iVar21,iVar21)
                ;
                if (piVar15 == (int *)0x0) {
                  uVar16 = 0xffffffff;
                }
                else {
                  uVar16 = (**(code **)(*piVar15 + 0x58))(piVar15,uVar27,piVar15,piVar15);
                }
                iVar21 = *piVar20;
                if (((uVar16 & 0xffff) == 0) ||
                   (iVar21 = iVar21 + (uVar16 & 0xffff) * 8,
                   (uint)*(ushort *)(iVar21 + -2) != uVar16 >> 0x10)) {
                  pIVar14 = (Information *)0x0;
                }
                else {
                  pIVar14 = *(Information **)(iVar21 + -8);
                }
              } while (pIVar14 != (Information *)0x0);
              local_27c = *(undefined4 **)(this + 0x88);
            }
          }
        }
      }
      *local_27c = 8;
      *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
      iVar21 = *(int *)(this + 0x88);
      local_1c4 = 0;
      pvVar13 = *(void **)(iVar21 + 8);
      if (*(int *)(iVar21 + 0xc) - (int)pvVar13 >> 2 == 0) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)(iVar21 + 8),
                   *(undefined4 *)(iVar21 + 0xc),0,&local_1c4);
      }
      else {
        __src = *(void **)(iVar21 + 0xc);
        memmove(pvVar13,__src,0);
        *(uint *)(iVar21 + 0xc) = *(int *)(iVar21 + 0xc) - ((int)__src - (int)pvVar13 & 0xfffffffcU)
        ;
      }
      gettimeofday(&local_1cc,(__timezone_ptr_t)0x0);
      lVar6 = __udivdi3(local_1cc.tv_usec,local_1cc.tv_usec >> 0x1f,1000,0);
      lVar6 = (longlong)local_1cc.tv_sec * 1000 + lVar6;
      piVar20 = (int *)((ulonglong)lVar6 >> 0x20);
      if (piVar20 < piVar3) {
        local_27c = *(undefined4 **)(this + 0x88);
      }
      else {
        if (piVar3 < piVar20) {
          return 0;
        }
        if (uVar2 <= (uint)lVar6) {
          return 0;
        }
        local_27c = *(undefined4 **)(this + 0x88);
      }
switchD_08657c1f_caseD_8:
      pSVar22 = (ScalarMap *)local_27c[1];
      if ((int)pSVar22 < *(int *)(this + 8)) {
        do {
          gettimeofday(&local_1d4,(__timezone_ptr_t)0x0);
          lVar6 = (longlong)local_1d4.tv_sec;
          lVar8 = __udivdi3(local_1d4.tv_usec,local_1d4.tv_usec >> 0x1f,1000,0);
          if (uVar7 <= (ulonglong)(lVar6 * 1000 + lVar8)) goto LAB_08659559;
          iVar21 = 0;
          if (0 < *(int *)(this + 4)) {
            do {
              puVar1 = (undefined4 *)
                       (*(int *)(this + uVar12 * 4 + 0x78) +
                       (*(int *)(this + 8) * (int)pSVar22 + iVar21) * 0x28);
              *(undefined4 *)
               ((*(int **)(this + uVar12 * 4 + 0x4c))[2] +
               ((int)pSVar22 * **(int **)(this + uVar12 * 4 + 0x4c) + iVar21) * 4) = *puVar1;
              iVar17 = (int)pSVar22 * **(int **)(this + uVar12 * 4 + 0x54) + iVar21;
              iVar21 = iVar21 + 1;
              *(undefined4 *)((*(int **)(this + uVar12 * 4 + 0x54))[2] + iVar17 * 4) = puVar1[2];
            } while (iVar21 < *(int *)(this + 4));
          }
          pSVar22 = pSVar22 + 1;
        } while ((int)pSVar22 < *(int *)(this + 8));
        local_27c = *(undefined4 **)(this + 0x88);
      }
      *local_27c = 9;
      *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
      gettimeofday(&local_1dc,(__timezone_ptr_t)0x0);
      lVar6 = __udivdi3(local_1dc.tv_usec,local_1dc.tv_usec >> 0x1f,1000,0);
      if ((ulonglong)((longlong)local_1dc.tv_sec * 1000 + lVar6) < uVar7) {
switchD_08657c1f_caseD_9:
        cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + uVar12 * 4 + 0x4c),
                                   CONCAT44(uVar2,*(undefined4 *)(this + 0x6c)),piVar3);
        if (cVar11 != '\0') {
          **(undefined4 **)(this + 0x88) = 10;
          *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
          gettimeofday(&local_1e4,(__timezone_ptr_t)0x0);
          lVar6 = __udivdi3(local_1e4.tv_usec,local_1e4.tv_usec >> 0x1f,1000,0);
          if ((ulonglong)((longlong)local_1e4.tv_sec * 1000 + lVar6) < uVar7) {
switchD_08657c1f_caseD_a:
            cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + 0x6c),
                                       CONCAT44(uVar2,*(undefined4 *)(this + uVar12 * 4 + 0x4c)),
                                       piVar3);
            if (cVar11 != '\0') {
              **(undefined4 **)(this + 0x88) = 0xb;
              *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
              gettimeofday(&local_1ec,(__timezone_ptr_t)0x0);
              lVar6 = __udivdi3(local_1ec.tv_usec,local_1ec.tv_usec >> 0x1f,1000,0);
              if ((ulonglong)((longlong)local_1ec.tv_sec * 1000 + lVar6) < uVar7) {
switchD_08657c1f_caseD_b:
                cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + uVar12 * 4 + 0x54),
                                           CONCAT44(uVar2,*(undefined4 *)(this + 0x6c)),piVar3);
                if (cVar11 != '\0') {
                  **(undefined4 **)(this + 0x88) = 0xc;
                  *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                  gettimeofday(&local_1f4,(__timezone_ptr_t)0x0);
                  lVar6 = __udivdi3(local_1f4.tv_usec,local_1f4.tv_usec >> 0x1f,1000,0);
                  if ((ulonglong)((longlong)local_1f4.tv_sec * 1000 + lVar6) < uVar7) {
switchD_08657c1f_caseD_c:
                    cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + 0x6c),
                                               CONCAT44(uVar2,*(undefined4 *)
                                                               (this + uVar12 * 4 + 0x54)),piVar3);
                    if (cVar11 != '\0') {
                      **(undefined4 **)(this + 0x88) = 0xd;
                      *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                      gettimeofday(&local_1fc,(__timezone_ptr_t)0x0);
                      lVar6 = __udivdi3(local_1fc.tv_usec,local_1fc.tv_usec >> 0x1f,1000,0);
                      if ((ulonglong)((longlong)local_1fc.tv_sec * 1000 + lVar6) < uVar7) {
switchD_08657c1f_caseD_d:
                        cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + uVar12 * 4 + 0x44),
                                                   CONCAT44(uVar2,*(undefined4 *)(this + 0x6c)),
                                                   piVar3);
                        if (cVar11 != '\0') {
                          **(undefined4 **)(this + 0x88) = 0xe;
                          *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                          gettimeofday(&local_204,(__timezone_ptr_t)0x0);
                          lVar6 = __udivdi3(local_204.tv_usec,local_204.tv_usec >> 0x1f,1000,0);
                          if ((ulonglong)((longlong)local_204.tv_sec * 1000 + lVar6) < uVar7) {
switchD_08657c1f_caseD_e:
                            cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + 0x6c),
                                                       CONCAT44(uVar2,*(undefined4 *)
                                                                       (this + uVar12 * 4 + 0x44)),
                                                       piVar3);
                            if (cVar11 != '\0') {
                              **(undefined4 **)(this + 0x88) = 0xf;
                              *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                              gettimeofday(&local_20c,(__timezone_ptr_t)0x0);
                              lVar6 = __udivdi3(local_20c.tv_usec,local_20c.tv_usec >> 0x1f,1000,0);
                              lVar6 = (longlong)local_20c.tv_sec * 1000 + lVar6;
                              piVar20 = (int *)((ulonglong)lVar6 >> 0x20);
                              if (piVar20 < piVar3) {
                                local_27c = *(undefined4 **)(this + 0x88);
                              }
                              else {
                                if (piVar3 < piVar20) {
                                  return 0;
                                }
                                if (uVar2 <= (uint)lVar6) {
                                  return 0;
                                }
                                local_27c = *(undefined4 **)(this + 0x88);
                              }
switchD_08657c1f_caseD_f:
                              pSVar22 = (ScalarMap *)local_27c[1];
                              if ((int)pSVar22 < *(int *)(this + 8)) {
                                do {
                                  gettimeofday(&local_214,(__timezone_ptr_t)0x0);
                                  lVar6 = (longlong)local_214.tv_sec;
                                  lVar8 = __udivdi3(local_214.tv_usec,local_214.tv_usec >> 0x1f,1000
                                                    ,0);
                                  fVar10 = _DAT_086ba2f4;
                                  fVar9 = _DAT_08674608;
                                  if (uVar7 <= (ulonglong)(lVar6 * 1000 + lVar8)) goto LAB_08659559;
                                  iVar17 = 0;
                                  iVar21 = *(int *)(this + 4);
                                  if (0 < iVar21) {
                                    do {
                                      iVar19 = iVar21 * (int)pSVar22 + iVar17;
                                      cVar11 = *(char *)(iVar19 + *(int *)(*(int *)(this + 0x88) +
                                                                          0x14));
                                      cVar5 = *(char *)(iVar19 + *(int *)(*(int *)(this + 0x88) +
                                                                         0x18));
                                      fVar4 = *(float *)((*(int **)(this + uVar12 * 4 + 0x44))[2] +
                                                        ((int)pSVar22 *
                                                         **(int **)(this + uVar12 * 4 + 0x44) +
                                                        iVar17) * 4);
                                      iVar19 = *(int *)((*(int **)(this + *(int *)(this + 0x40) * 4
                                                                          + 0x70))[2] +
                                                       ((int)pSVar22 *
                                                        **(int **)(this + *(int *)(this + 0x40) * 4
                                                                          + 0x70) + iVar17) * 4);
                                      if (iVar19 == 1) {
                                        if ((cVar11 == '\0') && (cVar5 == '\0')) {
                                          if (fVar10 < fVar4) goto LAB_086595bc;
                                        }
                                        else if ((0.0 < fVar4) && (cVar5 == '\0'))
                                        goto LAB_08659594;
LAB_086595f4:
                                        *(undefined4 *)
                                         ((*(int **)(this + uVar12 * 4 + 0x70))[2] +
                                         ((int)pSVar22 * **(int **)(this + uVar12 * 4 + 0x70) +
                                         iVar17) * 4) = 1;
LAB_086595b4:
                                        iVar21 = *(int *)(this + 4);
                                      }
                                      else if (iVar19 < 2) {
                                        if (iVar19 == 0) {
                                          if ((cVar11 == '\0') && (cVar5 == '\0')) {
                                            if (fVar4 < fVar9) goto LAB_086595bc;
                                          }
                                          else if ((fVar4 < 0.0) && (cVar11 == '\0'))
                                          goto LAB_086595f4;
LAB_08659594:
                                          *(undefined4 *)
                                           ((*(int **)(this + uVar12 * 4 + 0x70))[2] +
                                           ((int)pSVar22 * **(int **)(this + uVar12 * 4 + 0x70) +
                                           iVar17) * 4) = 0;
                                          goto LAB_086595b4;
                                        }
                                      }
                                      else if (iVar19 == 2) {
                                        if (fVar4 <= 0.0) {
                                          if ((fVar4 < 0.0) && (cVar11 == '\0')) goto LAB_086595f4;
                                        }
                                        else if (cVar5 == '\0') goto LAB_08659594;
LAB_086595bc:
                                        *(undefined4 *)
                                         ((*(int **)(this + uVar12 * 4 + 0x70))[2] +
                                         ((int)pSVar22 * **(int **)(this + uVar12 * 4 + 0x70) +
                                         iVar17) * 4) = 2;
                                        goto LAB_086595b4;
                                      }
                                      iVar17 = iVar17 + 1;
                                    } while (iVar17 < iVar21);
                                  }
                                  pSVar22 = pSVar22 + 1;
                                } while ((int)pSVar22 < *(int *)(this + 8));
                                local_27c = *(undefined4 **)(this + 0x88);
                              }
                              *local_27c = 0x10;
                              *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                              gettimeofday(&local_21c,(__timezone_ptr_t)0x0);
                              lVar6 = __udivdi3(local_21c.tv_usec,local_21c.tv_usec >> 0x1f,1000,0);
                              lVar6 = (longlong)local_21c.tv_sec * 1000 + lVar6;
                              piVar20 = (int *)((ulonglong)lVar6 >> 0x20);
                              if (piVar20 < piVar3) {
                                local_27c = *(undefined4 **)(this + 0x88);
                              }
                              else {
                                if (piVar3 < piVar20) {
                                  return 0;
                                }
                                if (uVar2 <= (uint)lVar6) {
                                  return 0;
                                }
                                local_27c = *(undefined4 **)(this + 0x88);
                              }
switchD_08657c1f_caseD_10:
                              pSVar22 = (ScalarMap *)local_27c[1];
                              if ((int)pSVar22 < *(int *)(this + 8)) {
                                do {
                                  gettimeofday(&local_224,(__timezone_ptr_t)0x0);
                                  lVar6 = (longlong)local_224.tv_sec;
                                  lVar8 = __udivdi3(local_224.tv_usec,local_224.tv_usec >> 0x1f,1000
                                                    ,0);
                                  if (uVar7 <= (ulonglong)(lVar6 * 1000 + lVar8)) {
LAB_08659559:
                                    *(ScalarMap **)(*(int *)(this + 0x88) + 4) = pSVar22;
                                    return 0;
                                  }
                                  iVar21 = 0;
                                  if (0 < *(int *)(this + 4)) {
                                    do {
                                      iVar19 = *(int *)(this + 8) * (int)pSVar22 + iVar21;
                                      iVar17 = (int)pSVar22 * **(int **)(this + uVar12 * 4 + 0x80) +
                                               iVar21;
                                      iVar21 = iVar21 + 1;
                                      *(undefined4 *)
                                       ((*(int **)(this + uVar12 * 4 + 0x80))[2] + iVar17 * 4) =
                                           *(undefined4 *)
                                            (*(int *)(this + uVar12 * 4 + 0x78) + 0x14 +
                                            iVar19 * 0x28);
                                    } while (iVar21 < *(int *)(this + 4));
                                  }
                                  pSVar22 = pSVar22 + 1;
                                } while ((int)pSVar22 < *(int *)(this + 8));
                                local_27c = *(undefined4 **)(this + 0x88);
                              }
                              *local_27c = 0x11;
                              *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                              gettimeofday(&local_22c,(__timezone_ptr_t)0x0);
                              lVar6 = __udivdi3(local_22c.tv_usec,local_22c.tv_usec >> 0x1f,1000,0);
                              if ((ulonglong)((longlong)local_22c.tv_sec * 1000 + lVar6) < uVar7) {
switchD_08657c1f_caseD_11:
                                cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + uVar12 * 4 + 0x80)
                                                           ,CONCAT44(uVar2,*(undefined4 *)
                                                                            (this + 0x6c)),piVar3);
                                if (cVar11 != '\0') {
                                  **(undefined4 **)(this + 0x88) = 0x12;
                                  *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                  gettimeofday(&local_234,(__timezone_ptr_t)0x0);
                                  lVar6 = __udivdi3(local_234.tv_usec,local_234.tv_usec >> 0x1f,1000
                                                    ,0);
                                  if ((ulonglong)((longlong)local_234.tv_sec * 1000 + lVar6) < uVar7
                                     ) {
switchD_08657c1f_caseD_12:
                                    pSVar22 = *(ScalarMap **)(this + 0x6c);
                                    cVar11 = ScalarMap::smooth(pSVar22,CONCAT44(uVar2,*(undefined4 *
                                                                                       )(this + 
                                                  uVar12 * 4 + 0x80)),piVar3);
                                    if (cVar11 != '\0') {
                                      **(undefined4 **)(this + 0x88) = 0x13;
                                      *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                      gettimeofday(&local_23c,(__timezone_ptr_t)0x0);
                                      lVar6 = __udivdi3(local_23c.tv_usec,local_23c.tv_usec >> 0x1f,
                                                        1000,0);
                                      if ((ulonglong)((longlong)local_23c.tv_sec * 1000 + lVar6) <
                                          uVar7) {
switchD_08657c1f_caseD_13:
                                        cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                                    (this + uVar12 * 4 + 0x5c),
                                                                   CONCAT44(uVar2,*(undefined4 *)
                                                                                   (this + 0x6c)),
                                                                   piVar3);
                                        if (cVar11 != '\0') {
                                          **(undefined4 **)(this + 0x88) = 0x14;
                                          *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                          gettimeofday(&local_244,(__timezone_ptr_t)0x0);
                                          lVar6 = __udivdi3(local_244.tv_usec,
                                                            local_244.tv_usec >> 0x1f,1000,0);
                                          if ((ulonglong)((longlong)local_244.tv_sec * 1000 + lVar6)
                                              < uVar7) {
switchD_08657c1f_caseD_14:
                                            cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + 0x6c),
                                                                       CONCAT44(uVar2,*(undefined4 *
                                                                                       )(this + 
                                                  uVar12 * 4 + 0x5c)),piVar3);
                                            if (cVar11 != '\0') {
                                              **(undefined4 **)(this + 0x88) = 0x15;
                                              *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                              gettimeofday(&local_24c,(__timezone_ptr_t)0x0);
                                              lVar6 = __udivdi3(local_24c.tv_usec,
                                                                local_24c.tv_usec >> 0x1f,1000,0);
                                              if ((ulonglong)
                                                  ((longlong)local_24c.tv_sec * 1000 + lVar6) <
                                                  uVar7) {
switchD_08657c1f_caseD_15:
                                                cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                                            (this + uVar12 * 4 + 100
                                                                            ),CONCAT44(uVar2,*(
                                                  undefined4 *)(this + 0x6c)),piVar3);
                                                if (cVar11 != '\0') {
                                                  **(undefined4 **)(this + 0x88) = 0x16;
                                                  *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                                  gettimeofday(&local_254,(__timezone_ptr_t)0x0);
                                                  lVar6 = __udivdi3(local_254.tv_usec,
                                                                    local_254.tv_usec >> 0x1f,1000,0
                                                                   );
                                                  if ((ulonglong)
                                                      ((longlong)local_254.tv_sec * 1000 + lVar6) <
                                                      uVar7) {
switchD_08657c1f_caseD_16:
                                                    cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                                                (this + 0x6c),
                                                                               CONCAT44(uVar2,*(
                                                  undefined4 *)(this + uVar12 * 4 + 100)),piVar3);
                                                  if (cVar11 != '\0') {
                                                    **(undefined4 **)(this + 0x88) = 0x17;
                                                    *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                                    gettimeofday(&local_25c,(__timezone_ptr_t)0x0);
                                                    lVar6 = __udivdi3(local_25c.tv_usec,
                                                                      local_25c.tv_usec >> 0x1f,1000
                                                                      ,0);
                                                    if ((ulonglong)
                                                        ((longlong)local_25c.tv_sec * 1000 + lVar6)
                                                        < uVar7) {
switchD_08657c1f_caseD_17:
                                                      (**(code **)(*(int *)param_1 + 0x3c))
                                                                (param_1,*(undefined4 *)
                                                                          (this + uVar12 * 4 + 0x2c)
                                                                 ,*(undefined4 *)
                                                                   (this + uVar12 * 4 + 0x34),
                                                                 pSVar22);
                                                      **(undefined4 **)(this + 0x88) = 0x18;
                                                      *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0
                                                      ;
                                                      gettimeofday(&local_264,(__timezone_ptr_t)0x0)
                                                      ;
                                                      lVar6 = __udivdi3(local_264.tv_usec,
                                                                        local_264.tv_usec >> 0x1f,
                                                                        1000,0);
                                                      lVar6 = (longlong)local_264.tv_sec * 1000 +
                                                              lVar6;
                                                      piVar20 = (int *)((ulonglong)lVar6 >> 0x20);
                                                      if (piVar20 < piVar3) {
                                                        local_27c = *(undefined4 **)(this + 0x88);
                                                      }
                                                      else {
                                                        if (piVar3 < piVar20) {
                                                          return 0;
                                                        }
                                                        if (uVar2 <= (uint)lVar6) {
                                                          return 0;
                                                        }
                                                        local_27c = *(undefined4 **)(this + 0x88);
                                                      }
switchD_08657c1f_caseD_18:
                                                      if ((void *)local_27c[5] != (void *)0x0) {
                                                        operator_delete__((void *)local_27c[5]);
                                                        local_27c = *(undefined4 **)(this + 0x88);
                                                      }
                                                      if ((void *)local_27c[6] != (void *)0x0) {
                                                        operator_delete__((void *)local_27c[6]);
                                                        local_27c = *(undefined4 **)(this + 0x88);
                                                      }
                                                      *local_27c = 0;
                                                      *(uint *)(this + 0x40) = uVar12;
                                                      return 1;
                                                    }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
switchD_08657c1f_default:
  return 0;
}

