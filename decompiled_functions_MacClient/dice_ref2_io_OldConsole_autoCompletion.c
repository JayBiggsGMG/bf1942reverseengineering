/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::autoCompletion
 * Entry: 00298238
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::autoCompletion() */

void __thiscall dice::ref2::io::OldConsole::autoCompletion(OldConsole *this)

{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar11;
  istream *piVar12;
  undefined8 uVar6;
  longlong lVar7;
  char cVar21;
  ulonglong uVar8;
  int iVar13;
  longlong lVar9;
  longlong lVar10;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  char *pcVar18;
  byte *pbVar19;
  string *psVar20;
  uint uVar22;
  ulonglong uVar23;
  undefined1 *puVar24;
  ulonglong uVar25;
  uint uVar26;
  ulonglong uVar27;
  int *piVar28;
  ulonglong uVar29;
  undefined1 local_280 [4];
  undefined4 local_27c;
  int *local_278;
  undefined1 auStack_274 [4];
  undefined1 *local_270;
  undefined1 auStack_26c [4];
  undefined1 *local_268;
  undefined1 auStack_264 [4];
  undefined1 *local_260;
  undefined1 *local_25c;
  undefined1 auStack_258 [4];
  undefined1 *local_254;
  undefined1 *local_250;
  undefined4 local_24c;
  uint local_248;
  int local_244;
  undefined4 local_240;
  uint local_23c;
  int local_238;
  undefined4 local_234;
  undefined4 local_230;
  char *local_22c;
  undefined4 local_228;
  uint local_224;
  int local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 *local_210;
  uint local_20c;
  undefined1 *local_208;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_204 [4];
  undefined1 auStack_200 [4];
  undefined1 *local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  string asStack_1ec [12];
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string local_174;
  undefined1 local_173 [3];
  uint local_170;
  undefined1 *local_16c;
  string asStack_168 [12];
  string asStack_15c [12];
  string local_150;
  undefined1 local_14f [3];
  uint local_14c;
  undefined1 *local_148;
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [16];
  string asStack_f8 [12];
  string asStack_ec [12];
  undefined4 *local_e0 [2];
  undefined **local_d8 [7];
  locale alStack_bc [16];
  string asStack_ac [12];
  undefined **local_a0 [15];
  undefined4 *local_64;
  undefined4 *local_60;
  undefined **local_5c;
  undefined **local_58;
  size_t local_54;
  
  local_24c = 0;
  local_208 = local_280;
  puVar16 = &std::istringstream::vtable;
  local_248 = 0;
  uVar27 = 0;
  local_244 = 0;
  local_240 = 0;
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_230 = 0;
  local_22c = (char *)0x0;
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  local_21c = 0;
  local_218 = 0;
  local_214 = 0;
  local_278 = (int *)0x0;
  local_280[0] = 0;
  local_20c = 0xbc3;
  local_210 = operator_new__(0x2f0c);
  uVar2 = (ulonglong)local_20c;
  if (uVar2 != 0) {
    uVar29 = (ulonglong)(local_20c >> 3);
    puVar11 = local_210;
    if (uVar29 != 0) {
      do {
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11[3] = 0;
        puVar11[4] = 0;
        puVar11[5] = 0;
        puVar11[6] = 0;
        puVar11[7] = 0;
        puVar11 = puVar11 + 8;
        uVar29 = uVar29 - 1;
      } while (uVar29 != 0);
      uVar2 = uVar2 & 7;
      if ((local_20c & 7) == 0) goto LAB_0029832c;
    }
    do {
      *puVar11 = 0;
      uVar2 = uVar2 - 1;
      puVar11 = puVar11 + 1;
    } while (uVar2 != 0);
  }
LAB_0029832c:
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_204);
  std::string::string(asStack_1ec,(char *)(this + 0x40));
  local_58 = &PTR__ios_00966b48;
  local_5c = &PTR_PTR_00967334;
  local_a0[0] = &PTR__ios_00966b48;
  std::istream::istream((istream *)local_e0,(streambuf *)&PTR_PTR_00967334);
  local_e0[0] = puVar16 + 3;
  local_a0[0] = (undefined **)(puVar16 + 8);
  local_64 = local_e0[0];
  local_60 = local_a0[0];
  std::stringbuf::stringbuf((stringbuf *)local_d8,asStack_1ec,8);
  std::string::~string(asStack_1ec);
  piVar12 = std::operator>>((istream *)local_e0,&local_240);
  std::operator>>(piVar12,&local_234);
  local_54 = _strlen((char *)(this + 0x40));
  if (*(size_t *)(this + 0x214) == local_54) {
    *(int *)(this + 0x21c) = *(int *)(this + 0x21c) + 1;
  }
  else {
    *(undefined4 *)(this + 0x21c) = 0;
  }
  if ((*(int *)(this + 0x21c) == 1) ||
     ((this[0x218] == (OldConsole)0x0 && (*(int *)(this + 0x21c) == 2)))) {
    local_1f8 = 0;
    local_1f4 = 0;
    local_1f0 = 0;
    std::string::assign((string *)&local_1f8,(string *)(this + 0x148));
    uVar6 = std::string::append((string *)&local_1f8,(char *)(this + 0x40));
    (**(code **)(*(int *)this + 0x10))(this,uVar6);
    std::string::~string((string *)&local_1f8);
  }
  pcVar18 = local_22c;
  if (((ulonglong)(byte)local_234._0_1_ << 0x20) >> 0x27 == 0) {
    pcVar18 = (char *)((int)&local_234 + 1);
  }
  if (*pcVar18 == '\0') {
    iVar13 = (int)&local_240 + 1;
    iVar15 = 0;
    while( true ) {
      iVar4 = iVar13;
      if (-(local_240 >> 0x1f) != 0) {
        iVar4 = local_238;
      }
      if (*(char *)(iVar4 + iVar15) == '\0') break;
      iVar4 = local_238;
      if ((ulonglong)(LZCOUNT(-(local_240 >> 0x1f)) << 0x20) >> 0x25 != 0) {
        iVar4 = iVar13;
      }
      if (*(char *)(iVar4 + iVar15) == '.') break;
      iVar15 = iVar15 + 1;
    }
    std::string::substr((ulong)asStack_1e0,(ulong)&local_240);
    std::string::assign((string *)&local_24c,asStack_1e0);
    std::string::~string(asStack_1e0);
    iVar4 = local_238;
    if (((ulonglong)(byte)local_240._0_1_ << 0x20) >> 0x27 == 0) {
      iVar4 = iVar13;
    }
    this[0x218] = (OldConsole)
                  ((byte)((byte)((ulonglong)(0x2e - (longlong)*(char *)(iVar4 + iVar15)) >> 0x18) |
                         (byte)((ulonglong)((longlong)*(char *)(iVar4 + iVar15) + -0x2e) >> 0x18))
                  >> 7);
    lVar7 = ConsoleObjects::getConsoleObjects((ConsoleObjects *)&mainConsoleObjects);
    std::string::do_replace(&local_228,0,0xffffffffffffffff,0,0,local_27c);
    uVar2 = ZEXT48("ork/Versions/A/Ink");
    if (this[0x218] == (OldConsole)0x0) {
      if (((ulonglong)(byte)local_240._0_1_ << 0x20) >> 0x27 == 0) {
        uVar29 = (ulonglong)(byte)local_240._0_1_ & 0x7f;
      }
      else {
        uVar29 = (ulonglong)local_23c;
      }
      uVar23 = ZEXT48("EAM");
      for (uVar26 = *(uint *)((int)lVar7 + 8); (ulonglong)uVar26 != (lVar7 + 4U & 0xffffffff);
          uVar26 = *(uint *)(uVar26 + 4)) {
        piVar28 = *(int **)(uVar26 + 8);
        uVar25 = ZEXT48(piVar28);
        cVar21 = (**(code **)(*piVar28 + 0x2c))(uVar25);
        uVar3 = uVar2;
        if ((cVar21 != '\0') &&
           (((*(uint *)(this + 0x17c) & 2) != 0 ||
            (uVar8 = (**(code **)(*piVar28 + 0x18))(uVar25), (uVar8 & 2) == 0)))) {
          iVar13 = local_244;
          if (((ulonglong)(byte)local_24c._0_1_ << 0x20) >> 0x27 == 0) {
            iVar13 = (int)&local_24c + 1;
          }
          uVar6 = (**(code **)(*piVar28 + 0xc))(uVar25);
          iVar13 = _stricmp(iVar13,uVar6);
          if (iVar13 == 0) {
            pcVar18 = (char *)(**(code **)(*piVar28 + 0xc))(uVar25);
            std::string::string(asStack_1d4,pcVar18);
            std::operator+(asStack_1c8,(char *)asStack_1d4);
            (**(code **)(*piVar28 + 0x10))(uVar25);
            std::operator+(asStack_1bc,(char *)asStack_1c8);
            std::operator+(asStack_1b0,(char *)asStack_1bc);
            std::string::assign((string *)&local_228,asStack_1b0);
            std::string::~string(asStack_1b0);
            std::string::~string(asStack_1bc);
            std::string::~string(asStack_1c8);
            std::string::~string(asStack_1d4);
            iVar13 = local_220;
            if (((ulonglong)(byte)local_228._0_1_ << 0x20) >> 0x27 == 0) {
              iVar13 = (int)&local_228 + 1;
            }
            iVar15 = local_238;
            if (((ulonglong)(byte)local_240._0_1_ << 0x20) >> 0x27 == 0) {
              iVar15 = (int)&local_240 + 1;
            }
            iVar13 = _strnicmp(iVar15,iVar13,uVar29);
            if (iVar13 == 0) {
              if (uVar27 == 0) {
                uVar27 = uVar25;
              }
              if (((ulonglong)(byte)local_228._0_1_ << 0x20) >> 0x27 == 0) {
                uVar3 = (ulonglong)(byte)local_228._0_1_ & 0x7f;
              }
              else {
                uVar3 = (ulonglong)local_224;
              }
              if (uVar2 < uVar3) {
                uVar3 = uVar2;
              }
              local_278 = piVar28;
              local_270 = auStack_200;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (auStack_274,a_Stack_204,&local_270,&local_278);
              if (*(int *)(this + 0x21c) == 1) {
                (**(code **)(*(int *)this + 0x10))(this,&local_228);
              }
              if (*(int *)(this + 0x21c) == 2) {
                lVar9 = (**(code **)(*local_278 + 0x28))();
                lVar10 = (**(code **)(*local_278 + 0x24))();
                lVar9 = (lVar9 - lVar10 | lVar10 - lVar9) << 0x20;
                lVar10 = 0;
                while( true ) {
                  iVar13 = (**(code **)(*local_278 + 0x28))();
                  if (iVar13 <= (int)lVar10) break;
                  if ((lVar9 < 0) &&
                     (iVar13 = (**(code **)(*local_278 + 0x24))(), (int)lVar10 == iVar13)) {
                    std::string::append((string *)&local_228," [");
                  }
                  else {
                    std::string::append((string *)&local_228," ");
                  }
                  pcVar18 = (char *)(**(code **)(*local_278 + 0x20))(local_278,lVar10);
                  std::string::string(asStack_1a4,pcVar18);
                  ConsoleObjects::typeAsString(asStack_198);
                  std::string::append((string *)&local_228);
                  std::string::~string(asStack_198);
                  std::string::~string(asStack_1a4);
                  lVar10 = lVar10 + 1;
                }
                if (lVar9 < 0) {
                  std::string::append((string *)&local_228,(char *)((int)uVar23 + -0x695c));
                }
                std::string::append((string *)&local_228," -> ");
                pcVar18 = (char *)(**(code **)(*local_278 + 0x1c))();
                std::string::string(asStack_18c,pcVar18);
                ConsoleObjects::typeAsString(asStack_180);
                std::string::append((string *)&local_228);
                std::string::~string(asStack_180);
                std::string::~string(asStack_18c);
                cVar21 = (**(code **)(*local_278 + 0x30))();
                if (cVar21 != '\0') {
                  (**(code **)(*local_278 + 0x38))(asStack_f8);
                  std::string::append((string *)&local_228," (");
                  std::string::append((string *)&local_228);
                  std::string::append((string *)&local_228,", ");
                  std::string::append((string *)&local_228);
                  std::string::append((string *)&local_228,")");
                  std::string::~string(asStack_ec);
                  std::string::~string(asStack_f8);
                }
                (**(code **)(*(int *)this + 0x10))(this,&local_228);
              }
            }
          }
        }
        uVar2 = uVar3;
      }
    }
    else {
      if (((ulonglong)(byte)local_24c._0_1_ << 0x20) >> 0x27 == 0) {
        uVar29 = (ulonglong)(byte)local_24c._0_1_ & 0x7f;
      }
      else {
        uVar29 = (ulonglong)local_248;
      }
      for (uVar26 = *(uint *)((int)lVar7 + 8); (ulonglong)uVar26 != (lVar7 + 4U & 0xffffffff);
          uVar26 = *(uint *)(uVar26 + 4)) {
        uVar3 = ZEXT48(*(int **)(uVar26 + 8));
        cVar21 = (**(code **)(**(int **)(uVar26 + 8) + 0x2c))(uVar3);
        uVar23 = uVar2;
        if (cVar21 != '\0') {
          pcVar18 = (char *)(**(code **)(*(int *)uVar3 + 0xc))(uVar3);
          std::string::string(&local_174,pcVar18);
          uVar14 = 0x38462;
          uVar5 = 0x9ba2;
          uVar25 = 0;
          if (((ulonglong)(byte)local_174 << 0x20) >> 0x27 == 0) {
            uVar8 = (ulonglong)(byte)local_174 & 0x7f;
          }
          else {
            uVar8 = (ulonglong)local_170;
          }
          lVar9 = 0;
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            puVar24 = local_16c;
            if ((ulonglong)(LZCOUNT((uint)((byte)local_174 >> 7)) << 0x20) >> 0x25 != 0) {
              puVar24 = local_173;
            }
            uVar22 = (uint)(char)puVar24[(int)uVar25];
            iVar13 = (int)(char)puVar24[(int)uVar25];
            if ((0x60 < uVar22) && (uVar22 < 0x7b)) {
              iVar13 = uVar22 - 0x20;
            }
            lVar9 = lVar9 + (uVar25 | ((ulonglong)
                                       (uint)(iVar13 << (((uVar14 & 7) + 0x10) - (uVar5 & 7) & 0x3f)
                                             ) + (ulonglong)
                                                 (uint)((int)lVar9 <<
                                                       ((0xf - (uVar14 & 3)) + (uVar5 & 3) & 0x3f))
                                      << 0x20) >> 0x2e);
            uVar5 = uVar5 + 0x57542289;
            uVar25 = uVar25 + 1;
            uVar14 = uVar14 + 0x89234534;
          }
          uVar25 = lVar9 + ((ulonglong)(lVar9 << 0x20) >> 0x30);
          for (puVar16 = *(undefined4 **)
                          ((int)local_210 +
                          (int)((uVar25 - (longlong)
                                          (int)((uVar25 & 0xffffffff) / (ulonglong)local_20c) *
                                          (longlong)(int)local_20c & 0xffffffff) << 2));
              puVar16 != (undefined4 *)0x0; puVar16 = (undefined4 *)*puVar16) {
            puVar24 = local_16c;
            if (((ulonglong)(byte)local_174 << 0x20) >> 0x27 == 0) {
              puVar24 = local_173;
            }
            if (((ulonglong)*(byte *)(puVar16 + 1) << 0x20) >> 0x27 == 0) {
              iVar13 = (int)puVar16 + 5;
            }
            else {
              iVar13 = puVar16[3];
            }
            iVar13 = _stricmp(iVar13,puVar24);
            if (iVar13 == 0) {
              std::string::assign((string *)&local_228,(string *)(puVar16 + 4));
              bVar1 = true;
              goto LAB_00298cbc;
            }
          }
          bVar1 = false;
LAB_00298cbc:
          std::string::~string(&local_174);
          if (!bVar1) {
            pcVar18 = (char *)(**(code **)(*(int *)uVar3 + 0xc))(uVar3);
            std::string::string(asStack_168,pcVar18);
            std::operator+(asStack_15c,(char *)asStack_168);
            std::string::assign((string *)&local_228,asStack_15c);
            std::string::~string(asStack_15c);
            std::string::~string(asStack_168);
            iVar13 = local_220;
            if (((ulonglong)(byte)local_228._0_1_ << 0x20) >> 0x27 == 0) {
              iVar13 = (int)&local_228 + 1;
            }
            iVar15 = local_244;
            if (((ulonglong)(byte)local_24c._0_1_ << 0x20) >> 0x27 == 0) {
              iVar15 = (int)&local_24c + 1;
            }
            iVar13 = _strnicmp(iVar15,iVar13,uVar29);
            if (iVar13 == 0) {
              if ((uVar27 & 0xffffffff) == 0) {
                uVar27 = uVar3;
              }
              local_278 = (int *)uVar3;
              if (((ulonglong)(byte)local_228._0_1_ << 0x20) >> 0x27 == 0) {
                uVar23 = (ulonglong)(byte)local_228._0_1_ & 0x7f;
              }
              else {
                uVar23 = (ulonglong)local_224;
              }
              if (uVar2 < uVar23) {
                uVar23 = uVar2;
              }
              local_268 = auStack_200;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (auStack_26c,a_Stack_204,&local_268,&local_278);
              if (*(int *)(this + 0x21c) == 1) {
                (**(code **)(*(int *)this + 0x10))(this,&local_228);
              }
            }
            pcVar18 = (char *)(**(code **)(*(int *)uVar3 + 0xc))(uVar3);
            std::string::string(&local_150,pcVar18);
            uVar14 = 0x38462;
            uVar5 = 0x9ba2;
            uVar2 = 0;
            if (((ulonglong)(byte)local_150 << 0x20) >> 0x27 == 0) {
              uVar3 = (ulonglong)(byte)local_150 & 0x7f;
            }
            else {
              uVar3 = (ulonglong)local_14c;
            }
            lVar9 = 0;
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
              puVar24 = local_148;
              if ((ulonglong)(LZCOUNT((uint)((byte)local_150 >> 7)) << 0x20) >> 0x25 != 0) {
                puVar24 = local_14f;
              }
              uVar22 = (uint)(char)puVar24[(int)uVar2];
              iVar13 = (int)(char)puVar24[(int)uVar2];
              if ((0x60 < uVar22) && (uVar22 < 0x7b)) {
                iVar13 = uVar22 - 0x20;
              }
              lVar9 = lVar9 + (uVar2 | ((ulonglong)
                                        (uint)(iVar13 <<
                                              (((uVar14 & 7) + 0x10) - (uVar5 & 7) & 0x3f)) +
                                        (ulonglong)
                                        (uint)((int)lVar9 <<
                                              ((0xf - (uVar14 & 3)) + (uVar5 & 3) & 0x3f)) << 0x20)
                                       >> 0x2e);
              uVar5 = uVar5 + 0x57542289;
              uVar2 = uVar2 + 1;
              uVar14 = uVar14 + 0x89234534;
            }
            uVar2 = lVar9 + ((ulonglong)(lVar9 << 0x20) >> 0x30);
            lVar9 = (uVar2 - (longlong)(int)((uVar2 & 0xffffffff) / (ulonglong)local_20c) *
                             (longlong)(int)local_20c & 0x3fffffff) << 2;
            for (puVar16 = *(undefined4 **)((int)local_210 + (int)lVar9); iVar13 = (int)lVar9,
                puVar16 != (undefined4 *)0x0; puVar16 = (undefined4 *)*puVar16) {
              puVar24 = local_148;
              if (((ulonglong)(byte)local_150 << 0x20) >> 0x27 == 0) {
                puVar24 = local_14f;
              }
              if (((ulonglong)*(byte *)(puVar16 + 1) << 0x20) >> 0x27 == 0) {
                iVar13 = (int)puVar16 + 5;
              }
              else {
                iVar13 = puVar16[3];
              }
              iVar15 = _stricmp(iVar13,puVar24);
              iVar13 = (int)lVar9;
              if (iVar15 == 0) {
                bVar1 = true;
                goto LAB_00298f2c;
              }
            }
            bVar1 = false;
LAB_00298f2c:
            if (!bVar1) {
              puVar16 = operator_new(0x1c);
              if (puVar16 != (undefined4 *)0x0) {
                *puVar16 = *(undefined4 *)((int)local_210 + iVar13);
                std::string::string((string *)(puVar16 + 1),&local_150);
                std::string::string((string *)(puVar16 + 4),(string *)&local_228);
              }
              *(undefined4 **)((int)local_210 + iVar13) = puVar16;
            }
            std::string::~string(&local_150);
          }
        }
        uVar2 = uVar23;
      }
    }
    *(size_t *)(this + 0x214) = local_54;
    if (local_278 != (int *)0x0) {
      if (((ulonglong)(byte)local_240._0_1_ << 0x20) >> 0x27 == 0) {
        uVar29 = (ulonglong)(byte)local_240._0_1_ & 0x7f;
      }
      else {
        uVar29 = (ulonglong)local_23c;
      }
      if (uVar29 <= uVar2) {
LAB_002991ac:
        if ((uVar29 & 0xffffffff) <= uVar2) {
          uVar29 = uVar29 + 1;
          for (puVar24 = local_1fc; puVar24 != auStack_200; puVar24 = *(undefined1 **)(puVar24 + 4))
          {
            if (this[0x218] != (OldConsole)0x0) {
              pcVar18 = (char *)(**(code **)(*local_278 + 0xc))();
              std::string::string(asStack_144,pcVar18);
              pcVar18 = (char *)(**(code **)(**(int **)(puVar24 + 8) + 0xc))();
              std::string::string(asStack_138,pcVar18);
              pbVar19 = (byte *)std::string::append(asStack_138,".");
              if (((ulonglong)*pbVar19 << 0x20) >> 0x27 == 0) {
                pbVar19 = pbVar19 + 1;
              }
              else {
                pbVar19 = *(byte **)(pbVar19 + 8);
              }
              pbVar17 = (byte *)std::string::append(asStack_144,".");
              if (((ulonglong)*pbVar17 << 0x20) >> 0x27 == 0) {
                pbVar17 = pbVar17 + 1;
              }
              else {
                pbVar17 = *(byte **)(pbVar17 + 8);
              }
              uVar23 = _strnicmp(pbVar17,pbVar19,uVar29);
              std::string::~string(asStack_138);
              std::string::~string(asStack_144);
              if (-1 < (longlong)((-uVar23 | uVar23) << 0x20)) goto LAB_00299094;
LAB_00299198:
              uVar2 = 0;
              break;
            }
LAB_00299094:
            if (this[0x218] == (OldConsole)0x0) {
              pcVar18 = (char *)(**(code **)(*local_278 + 0xc))();
              std::string::string(asStack_12c,pcVar18);
              pcVar18 = (char *)(**(code **)(**(int **)(puVar24 + 8) + 0xc))();
              std::string::string(asStack_120,pcVar18);
              pcVar18 = (char *)(**(code **)(**(int **)(puVar24 + 8) + 0x10))();
              psVar20 = (string *)std::string::append(asStack_120,".");
              pbVar19 = (byte *)std::string::append(psVar20,pcVar18);
              if (((ulonglong)*pbVar19 << 0x20) >> 0x27 == 0) {
                pbVar19 = pbVar19 + 1;
              }
              else {
                pbVar19 = *(byte **)(pbVar19 + 8);
              }
              pcVar18 = (char *)(**(code **)(*local_278 + 0x10))();
              psVar20 = (string *)std::string::append(asStack_12c,".");
              pbVar17 = (byte *)std::string::append(psVar20,pcVar18);
              if (((ulonglong)*pbVar17 << 0x20) >> 0x27 == 0) {
                pbVar17 = pbVar17 + 1;
              }
              else {
                pbVar17 = *(byte **)(pbVar17 + 8);
              }
              uVar23 = _strnicmp(pbVar17,pbVar19,uVar29);
              std::string::~string(asStack_120);
              std::string::~string(asStack_12c);
              if ((longlong)((-uVar23 | uVar23) << 0x20) < 0) goto LAB_00299198;
            }
          }
          goto LAB_002991ac;
        }
      }
      piVar28 = (int *)uVar27;
      iVar13 = (int)uVar29;
      if (this[0x218] == (OldConsole)0x0) {
        pcVar18 = (char *)(**(code **)(*piVar28 + 0xc))(uVar27);
        std::string::string(asStack_108,pcVar18);
        pcVar18 = (char *)(**(code **)(*piVar28 + 0x10))(uVar27);
        psVar20 = (string *)std::string::append(asStack_108,".");
        psVar20 = (string *)std::string::append(psVar20,pcVar18);
        pbVar19 = (byte *)std::string::append(psVar20," ");
        if (((ulonglong)*pbVar19 << 0x20) >> 0x27 == 0) {
          pbVar19 = pbVar19 + 1;
        }
        else {
          pbVar19 = *(byte **)(pbVar19 + 8);
        }
        _strncpy((char *)(this + 0x40),(char *)pbVar19,iVar13 - 1);
        std::string::~string(asStack_108);
        *(int *)(this + 0x214) = iVar13 + -1;
      }
      else {
        pcVar18 = (char *)(**(code **)(*piVar28 + 0xc))(uVar27);
        std::string::string(asStack_114,pcVar18);
        pbVar19 = (byte *)std::string::append(asStack_114,". ");
        if (((ulonglong)*pbVar19 << 0x20) >> 0x27 == 0) {
          pbVar19 = pbVar19 + 1;
        }
        else {
          pbVar19 = *(byte **)(pbVar19 + 8);
        }
        _strncpy((char *)(this + 0x40),(char *)pbVar19,iVar13 - 1);
        std::string::~string(asStack_114);
        *(int *)(this + 0x214) = iVar13 + -1;
      }
      this[iVar13 + 0x3f] = (OldConsole)0x0;
      *(int *)(this + 0x144) = iVar13 + -1;
    }
    local_e0[0] = local_64;
    local_d8[0] = &PTR__stringbuf_00966ac8;
    local_a0[0] = (undefined **)local_60;
    std::string::~string(asStack_ac);
    local_d8[0] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_bc);
    local_e0[0] = (undefined4 *)*local_5c;
    *(undefined **)((int)local_e0 + local_e0[0][-3]) = PTR_PTR_00967338;
    local_a0[0] = local_58;
    std::ios_base::~ios_base((ios_base *)local_a0);
    local_254 = local_1fc;
    local_250 = auStack_200;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_258,a_Stack_204,&local_254,&local_250);
    iVar13 = 0;
    uVar6 = 0;
    for (uVar26 = 0; uVar26 < local_20c; uVar26 = uVar26 + 1) {
      puVar16 = *(undefined4 **)((int)local_210 + iVar13);
      while (puVar11 = puVar16, puVar11 != (undefined4 *)0x0) {
        puVar16 = (undefined4 *)*puVar11;
        if (puVar11 != (undefined4 *)0x0) {
          std::string::~string((string *)(puVar11 + 4));
          std::string::~string((string *)(puVar11 + 1));
          operator_delete(puVar11);
        }
      }
      *(int *)((int)local_210 + iVar13) = (int)uVar6;
      iVar13 = iVar13 + 4;
    }
    operator_delete__(local_210);
    std::string::~string((string *)&local_21c);
    std::string::~string((string *)&local_228);
    std::string::~string((string *)&local_234);
    std::string::~string((string *)&local_240);
    std::string::~string((string *)&local_24c);
  }
  else {
    local_e0[0] = local_64;
    local_d8[0] = &PTR__stringbuf_00966ac8;
    local_a0[0] = (undefined **)local_60;
    std::string::~string(asStack_ac);
    local_d8[0] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_bc);
    local_e0[0] = (undefined4 *)*local_5c;
    *(undefined **)((int)local_e0 + local_e0[0][-3]) = PTR_PTR_00967338;
    local_a0[0] = local_58;
    std::ios_base::~ios_base((ios_base *)local_a0);
    local_25c = auStack_200;
    local_260 = local_1fc;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_264,a_Stack_204,&local_260,&local_25c);
    iVar13 = 0;
    uVar6 = 0;
    for (uVar26 = 0; uVar26 < local_20c; uVar26 = uVar26 + 1) {
      puVar16 = *(undefined4 **)((int)local_210 + iVar13);
      while (puVar11 = puVar16, puVar11 != (undefined4 *)0x0) {
        puVar16 = (undefined4 *)*puVar11;
        if (puVar11 != (undefined4 *)0x0) {
          std::string::~string((string *)(puVar11 + 4));
          std::string::~string((string *)(puVar11 + 1));
          operator_delete(puVar11);
        }
      }
      *(int *)((int)local_210 + iVar13) = (int)uVar6;
      iVar13 = iVar13 + 4;
    }
    operator_delete__(local_210);
    std::string::~string((string *)&local_21c);
    std::string::~string((string *)&local_228);
    std::string::~string((string *)&local_234);
    std::string::~string((string *)&local_240);
    std::string::~string((string *)&local_24c);
  }
  return;
}


