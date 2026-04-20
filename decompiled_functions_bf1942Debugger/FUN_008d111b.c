/*
 * Program: BF1942_r.exe
 * Function: FUN_008d111b
 * Entry: 008d111b
 * Naming: address-based
 */


void FUN_008d111b(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,uint param_8,char param_9)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  float fVar10;
  int iVar11;
  undefined1 *in_ECX;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  float10 fVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  int *local_90;
  float local_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  uint local_30;
  undefined4 *local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  char local_e;
  char local_d;
  uint local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar5 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (piVar5 == (int *)0x0) {
    local_30 = 0xffffffff;
  }
  else {
    uVar6 = (**(code **)(*piVar5 + 0x2c0))();
    local_30 = uVar6 & 0xff;
  }
  *in_ECX = 1;
  *(uint *)(in_ECX + 4) = param_8;
  iVar14 = DAT_00d34b7c;
  iVar9 = DAT_00d34b74;
  local_1c = DAT_00d34b7c;
  local_20 = DAT_00d34b74;
  iVar7 = thunk_FUN_00494e6c(0x10);
  if (iVar7 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_008cc7d4(iVar14,iVar9);
  }
  *(undefined4 *)(in_ECX + 0x48) = uVar8;
  iVar9 = thunk_FUN_00494e6c(0xc);
  if (iVar9 == 0) {
    iVar9 = 0;
  }
  else {
    FUN_008cfe5b();
  }
  *(int *)(in_ECX + 0x4c) = iVar9;
  iVar9 = thunk_FUN_00494e6c(0x10);
  if (iVar9 == 0) {
    iVar9 = 0;
  }
  else {
    thunk_FUN_0042a31f(0);
  }
  uVar6 = 0;
  *(int *)(in_ECX + 0x50) = iVar9;
  if (*(int *)(in_ECX + 0x3c) != 0) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x54) + uVar6 * 4) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_6c,"mLevelMap[iter] == 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_ac,"AIPathFinding\\LocalMap.cpp");
        FUN_006018db(3,local_ac,0x7a2,local_6c);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      }
      iVar9 = thunk_FUN_00494e6c(0x68);
      if (iVar9 == 0) {
        uVar8 = 0;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_88,"Temporary");
        local_8 = (int *)((uint)local_8 | 1);
        uVar8 = FUN_0080595d(local_88,uVar6,0,uVar6 + 6,*(undefined4 *)(in_ECX + 0x24),
                             *(undefined4 *)(in_ECX + 0x28));
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x54) + uVar6 * 4) = uVar8;
      if (((uint)local_8 & 1) != 0) {
        local_8 = (int *)((uint)local_8 & 0xfffffffe);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0x3c));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_88,"AIPathFinding\\LocalMap.cpp");
  iVar9 = FUN_006018db(0,local_88,0x7a9,local_6c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),"Clear Maps")
  ;
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  param_8 = 0;
  do {
    local_50 = 0;
    local_4c = (undefined4 *)0x0;
    local_48 = 0;
    local_44 = 0;
    local_40 = (undefined4 *)0x0;
    local_3c = 0;
    FUN_00804882(&local_44,&local_50);
    local_8 = (int *)0x0;
    if (0 < local_20) {
      local_18 = (float)(1 << ((byte)param_8 & 0x1f));
      do {
        local_c = 0;
        if (0 < local_1c) {
          do {
            FUN_0080418e(local_c,local_8,0);
            local_c = local_c + (int)local_18;
          } while ((int)local_c < local_1c);
        }
        local_8 = (int *)((int)local_8 + (int)local_18);
      } while ((int)local_8 < local_20);
    }
    param_8 = param_8 + 1;
  } while (param_8 <= *(uint *)(in_ECX + 0x40));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_88,"AIPathFinding\\LocalMap.cpp");
  iVar9 = FUN_006018db(0,local_88,0x7bc,local_6c);
  uVar6 = *(uint *)(in_ECX + 0x3c);
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                         "Render Landscape: Level ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  if (((in_ECX[4] & 1) != 0) && (local_8 = (int *)0x0, 0 < local_20)) {
    do {
      local_c = 0;
      if (0 < local_1c) {
        do {
          bVar3 = false;
          local_28 = 0;
          do {
            iVar9 = 1 << ((byte)*(undefined4 *)(in_ECX + 0x3c) & 0x1f);
            if (iVar9 <= local_28) break;
            local_2c = (undefined4 *)0x0;
            if (0 < iVar9) {
              local_34 = (float)(local_28 + (int)local_8);
              local_24 = local_c;
              do {
                local_18 = (float)(int)local_24;
                fVar16 = (float10)(**(code **)(**(int **)(in_ECX + 0x44) + 0x44))(local_18,local_34)
                ;
                local_14 = (float)fVar16;
                fVar16 = (float10)(**(code **)(**(int **)(in_ECX + 0x44) + 0x5c))(local_18,local_34)
                ;
                if (in_ECX[0x2c] != '\0') {
                  if ((float10)local_14 < fVar16 - (float10)*(float *)(in_ECX + 0x34))
                  goto LAB_008d1585;
LAB_008d15b5:
                  bVar3 = true;
                  break;
                }
                if ((float10)local_14 < fVar16 - (float10)*(float *)(in_ECX + 0x34))
                goto LAB_008d15b5;
                if (fVar16 - (float10)local_14 <= (float10)*(float *)(in_ECX + 0x30)) {
                  if (((local_30 == 0xffffffff) ||
                      (uVar6 = (**(code **)(**(int **)(in_ECX + 0x44) + 0x4c))(local_18,local_34),
                      uVar6 != local_30)) && (*(float *)(in_ECX + 0x38) != 0.0)) {
                    bVar15 = false;
                    local_14 = 0.0;
                    do {
                      if (bVar15) goto LAB_008d15b5;
                      local_38 = 0.0;
                      local_8c = local_18 + local_14;
                      do {
                        fVar16 = (float10)(**(code **)(**(int **)(in_ECX + 0x44) + 0x58))
                                                    (local_8c,local_34 + local_38);
                        if ((float10)*(float *)(in_ECX + 0x38) < fVar16) {
                          bVar15 = true;
                          break;
                        }
                        local_38 = local_38 + 0.25;
                      } while (local_38 < 1.0);
                      local_14 = local_14 + 0.25;
                    } while (local_14 < 1.0);
                    if (!bVar15) goto LAB_008d1585;
                  }
                  goto LAB_008d15b5;
                }
LAB_008d1585:
                local_2c = (undefined4 *)((int)local_2c + 1);
                local_24 = local_24 + 1;
              } while ((int)local_2c < 1 << ((byte)*(undefined4 *)(in_ECX + 0x3c) & 0x1f));
            }
            local_28 = local_28 + 1;
          } while (!bVar3);
          if (bVar3) {
            FUN_00804484(local_c,local_8,1,param_3);
          }
          local_c = local_c + (1 << ((byte)*(undefined4 *)(in_ECX + 0x3c) & 0x1f));
        } while ((int)local_c < local_1c);
      }
      local_8 = (int *)((int)local_8 + (1 << ((byte)*(undefined4 *)(in_ECX + 0x3c) & 0x1f)));
    } while ((int)local_8 < local_20);
  }
  if ((in_ECX[4] & 0x1c) != 0) {
    local_28 = (**(code **)(*DAT_00c285d4 + 0x28))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,"AIPathFinding\\LocalMap.cpp");
    iVar9 = FUN_006018db(0,local_88,0x826,local_6c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                    "Clip and render objects");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    local_4c = (undefined4 *)FUN_008cd2d3();
    local_48 = 0;
    local_14 = (float)FUN_008cc612();
    local_30 = **(int **)(local_28 + 4);
    if ((int *)local_30 != *(int **)(local_28 + 4)) {
      do {
        local_24 = *(uint *)(local_30 + 0x10);
        bVar3 = false;
        local_d = '\0';
        bVar2 = 1;
        local_e = '\x01';
        if ((param_9 != '\0') ||
           (iVar9 = (**(code **)(**(int **)(local_24 + 0x4c) + 0xc))(), iVar9 != 0x94af)) {
          local_40 = (undefined4 *)thunk_FUN_0042a3bb();
          local_3c = 0;
          FUN_008cf13c(1);
          if (local_40 == (undefined4 *)0x0) {
            local_2c = (undefined4 *)0x0;
          }
          else {
            local_2c = (undefined4 *)*local_40;
          }
          bVar15 = local_2c == local_40;
          while (!bVar15) {
            piVar5 = (int *)local_2c[2];
            (**(code **)(*(int *)piVar5[0x13] + 0x14))();
            local_8 = (int *)(**(code **)(*piVar5 + 0x24))(&DAT_00986f71,&DAT_00986f71);
            if (local_8 == (int *)0x0) {
LAB_008d1789:
              if (bVar3) {
                local_8c = (float)(~-(uint)bVar2 & local_24);
                local_90 = piVar5;
                FUN_008ce585(local_4c,&local_90);
              }
            }
            else {
              cVar4 = (**(code **)(*local_8 + 0x48))(0x19);
              if ((cVar4 != '\0') || (iVar9 = (**(code **)(*local_8 + 0x94))(2), iVar9 != 0)) break;
              cVar4 = (**(code **)(*local_8 + 0x48))(0x1b);
              if (cVar4 != '\0') {
                local_d = '\x01';
              }
              if (param_9 == '\0') goto LAB_008d1789;
              if ((bVar3) || (cVar4 = (**(code **)(*local_8 + 0x48))(0x13), cVar4 != '\0')) {
                local_e = '\0';
                bVar3 = true;
                goto LAB_008d1789;
              }
            }
            if (local_e != '\0') {
              fVar10 = local_14;
              if (local_d == '\0') {
                fVar10 = param_3;
              }
              FUN_008d040a(piVar5,~-(uint)bVar2 & local_24,param_5,param_6,fVar10,param_9 == '\0',
                           param_7);
            }
            if ((local_8 != (int *)0x0) &&
               (cVar4 = (**(code **)(*local_8 + 0x48))(0x1a), cVar4 != '\0')) break;
            local_2c = (undefined4 *)*local_2c;
            bVar2 = 0;
            bVar15 = local_2c == local_40;
          }
          thunk_FUN_0042bae5();
        }
        thunk_FUN_0042936f();
      } while (local_30 != *(uint *)(local_28 + 4));
    }
    if (local_14 != 0.0) {
      FUN_008cba8b(1);
    }
    puVar1 = local_4c;
    if (local_4c == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)*local_4c;
    }
    for (; puVar12 != puVar1; puVar12 = (undefined4 *)*puVar12) {
      FUN_008d040a(puVar12[2],puVar12[3],param_5,param_6,0,0,param_7);
    }
    FUN_008ceb35();
  }
  if ((in_ECX[4] & 8) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,"AIPathFinding\\LocalMap.cpp");
    iVar9 = FUN_006018db(0,local_88,0x89b,local_6c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                    "Remove object area from landscape");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    FUN_008d0265(**(undefined4 **)(in_ECX + 0x54));
    FUN_008cde47(**(undefined4 **)(in_ECX + 0x54));
  }
  iVar9 = *(int *)(in_ECX + 0x4c);
  if (iVar9 != 0) {
    FUN_008d10bb();
    thunk_FUN_00494f3a(iVar9);
  }
  iVar9 = *(int *)(in_ECX + 0x50);
  if (iVar9 != 0) {
    thunk_FUN_0042cf41();
    thunk_FUN_00494f3a(iVar9);
  }
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_88,"AIPathFinding\\LocalMap.cpp");
  iVar9 = FUN_006018db(0,local_88,0x8a3,local_6c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                  "Copy mapBuffer in landscape");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  local_8 = (int *)0x0;
  if (0 < local_20) {
    do {
      local_c = 0;
      if (0 < local_1c) {
        do {
          cVar4 = FUN_008cb80a(local_c,local_8);
          if (cVar4 != '\0') {
            FUN_0080418e(local_c,local_8,1);
          }
          local_c = local_c + 1;
        } while ((int)local_c < local_1c);
      }
      local_8 = (int *)((int)local_8 + 1);
    } while ((int)local_8 < local_20);
  }
  if (*(int *)(in_ECX + 0x48) != 0) {
    FUN_008cc7f6(1);
  }
  *(undefined4 *)(in_ECX + 0x48) = 0;
  if ((in_ECX[4] & 2) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,"AIPathFinding\\LocalMap.cpp");
    iVar9 = FUN_006018db(0,local_88,0x8f0,local_6c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                    "Flood base map");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    FUN_008cf7aa(param_4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_88,"AIPathFinding\\LocalMap.cpp");
  iVar9 = FUN_006018db(0,local_88,0x8f4,local_6c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                  "Generate levels");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  param_3 = 1.4013e-45;
  if (*(int *)(in_ECX + 0x40) != 0) {
    do {
      local_8 = (int *)0x0;
      iVar14 = 1 << (SUB41(param_3,0) & 0x1f);
      iVar9 = 1 << (SUB41(param_3,0) - 1 & 0x1f);
      if (0 < local_20) {
        do {
          local_c = 0;
          if (0 < local_1c) {
            do {
              bVar3 = false;
              param_7 = 0;
              if (iVar14 < 1) {
LAB_008d1b43:
                uVar8 = 0;
              }
              else {
                do {
                  iVar13 = 0;
                  iVar7 = param_7 + (int)local_8;
                  do {
                    iVar11 = FUN_008041da(local_c + iVar13,iVar7);
                    if (iVar11 != 0) {
                      bVar3 = true;
                      param_7 = iVar14;
                      break;
                    }
                    iVar13 = iVar13 + iVar9;
                  } while (iVar13 < iVar14);
                  param_7 = param_7 + iVar9;
                } while (param_7 < iVar14);
                if (!bVar3) goto LAB_008d1b43;
                uVar8 = 1;
              }
              FUN_0080418e(local_c,local_8,uVar8);
              local_c = local_c + iVar14;
            } while ((int)local_c < local_1c);
          }
          local_8 = (int *)((int)local_8 + iVar14);
        } while ((int)local_8 < local_20);
      }
      param_3 = (float)((int)param_3 + 1);
    } while ((uint)param_3 <= *(uint *)(in_ECX + 0x40));
  }
  uVar6 = 0;
  if (*(int *)(in_ECX + 0x3c) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x54) + uVar6 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x54) + uVar6 * 4) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0x3c));
  }
  *in_ECX = 0;
  return;
}


