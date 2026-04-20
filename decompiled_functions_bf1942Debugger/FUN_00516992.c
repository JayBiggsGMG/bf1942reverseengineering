/*
 * Program: BF1942_r.exe
 * Function: FUN_00516992
 * Entry: 00516992
 * Naming: address-based
 */


void FUN_00516992(int *param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 float param_6,float param_7,float param_8,undefined4 param_9,char param_10,
                 char param_11,undefined4 param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  undefined4 *puVar19;
  float local_8c;
  float local_88;
  float local_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [14];
  undefined **local_46;
  int *local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  float local_18;
  float local_14;
  int local_e;
  char local_a;
  char local_9;
  int *local_8;
  
  piVar9 = (int *)FUN_004d4ccf();
  if ((piVar9 != (int *)0x0) &&
     (local_20 = piVar9, cVar7 = (**(code **)(*piVar9 + 200))(), cVar7 == '\0')) {
    (**(code **)(*DAT_00c285dc + 0x18))(param_3);
    piVar10 = (int *)thunk_FUN_004204e0();
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x74))(param_3);
      (**(code **)(*piVar9 + 0x84))(param_5);
      (**(code **)(*piVar9 + 0x7c))(param_12);
    }
    thunk_FUN_00420276();
    piVar11 = (int *)FUN_0057b6bd();
    pfVar12 = (float *)(**(code **)(*piVar11 + 0x34))();
    piVar11 = local_20;
    local_28 = param_8 - pfVar12[2];
    local_2c = param_7 - pfVar12[1];
    local_30 = param_6 - *pfVar12;
    (**(code **)(*piVar9 + 0x6c))(local_30,local_2c,local_28);
    iVar13 = (**(code **)(*(int *)param_1[0x13] + 0x28))(0x947e);
    if (iVar13 != 0) {
      fVar18 = (float10)(**(code **)(*piVar11 + 0x14))();
      local_18 = (float)((float10)param_2 / fVar18);
      if ((float10)param_2 / fVar18 <= (float10)0.75) {
        if (local_18 < 0.0) {
          local_18 = 0.0;
        }
      }
      else {
        local_18 = 0.75;
      }
      uVar8 = FUN_00921ea8();
      local_a = '\0';
      local_34 = CONCAT31(local_34._1_3_,uVar8);
      local_1c = (int *)thunk_FUN_004202ba();
      if (local_1c != (int *)0x0) {
        local_20 = (int *)(**(code **)(*local_1c + 0x40))();
        local_9 = '\0';
        fVar18 = (float10)(**(code **)(*piVar11 + 0x1c))();
        if (fVar18 - (float10)param_2 < (float10)0.001 !=
            (fVar18 - (float10)param_2 == (float10)0.001)) {
          local_9 = '\x01';
        }
        if ((local_9 != '\0') && (*(int *)(DAT_00c1c248 + 0xa1c) != 0)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"destroyVehicle");
          thunk_FUN_00425b6f(local_54,piVar10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"vehicle");
          uVar14 = (**(code **)(*(int *)param_1[0x13] + 0x14))();
          thunk_FUN_00424e06(local_54,uVar14);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          pfVar12 = (float *)(**(code **)(*param_1 + 0x34))();
          local_28 = pfVar12[2];
          local_2c = pfVar12[1];
          local_30 = *pfVar12;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"vehicle_pos");
          thunk_FUN_0042509d(local_54,&local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          thunk_FUN_00424cfc();
        }
        local_24 = *(int *)local_20[1];
        if ((int *)local_24 != (int *)local_20[1]) {
          do {
            (**(code **)(**(int **)(local_24 + 0x10) + 0xc))();
            piVar11 = (int *)thunk_FUN_004204e0();
            piVar9 = local_8;
            local_38 = piVar11;
            if (piVar11 != (int *)0x0) {
              if (local_9 != '\0') {
                if (*(char *)((int)piVar11 + 0xa9) == '\x01') {
                  if (piVar10 == (int *)0x0) {
                    if (piVar11[0x27] != -1) {
                      FUN_00516524(param_1,piVar11,local_1c);
                      (**(code **)(*piVar11 + 0x38))();
                      piVar9 = (int *)thunk_FUN_004202ba();
                      if (local_1c != piVar9) goto LAB_00516e3c;
                    }
                    uVar14 = 0;
LAB_00516e07:
                    FUN_00514519(piVar11,uVar14);
                  }
                  else if (piVar11[0x27] == -1) {
                    if (piVar10[0x2b] == piVar11[0x2b]) {
                      if ((char)param_12 != '\0') {
                        (**(code **)(*local_8 + 0x68))(piVar10,6,piVar11,param_5,param_9);
                        cVar7 = (**(code **)(*piVar10 + 0x58))();
                        if (((cVar7 == '\0') &&
                            (cVar7 = (**(code **)(*piVar11 + 0x58))(), cVar7 == '\0')) &&
                           ((piVar10 != piVar11 &&
                            (piVar15 = (int *)(**(code **)(*DAT_00c285dc + 0x20))(),
                            piVar10 != piVar15)))) {
                          iVar13 = (**(code **)(*piVar10 + 0x44))();
                          piVar11[0x74] = iVar13 + 0x100;
                          if (*(char *)((int)piVar9 + 0x609) == '\0') {
                            piVar10[0x76] = piVar10[0x76] + 1;
                            pfVar12 = (float *)(piVar10 + 0x75);
                            *pfVar12 = (float)((int)*pfVar12 + 1);
                            fVar6 = *pfVar12;
                            pfVar12 = (float *)(piVar9 + 0x17e);
                            if ((*pfVar12 != 0.0) &&
                               (local_14 = fVar6, *pfVar12 <= (float)(int)fVar6)) {
                              FUN_00514519(piVar10,0);
                            }
                          }
                        }
                      }
                      FUN_00514519(piVar11,0);
                    }
                    else {
                      (**(code **)(*local_8 + 0x68))(piVar10,3,piVar11,param_5,param_9);
                      FUN_00514519(piVar11,1);
                    }
                    iVar13 = piVar11[0x29];
                    iVar16 = (**(code **)(*piVar10 + 0x38))();
                    (**(code **)(*(int *)(iVar13 + 0x11c) + 0x30))(*(undefined4 *)(iVar16 + 0x48));
                  }
                  else {
                    FUN_00516524(param_1,piVar11,local_1c);
                    (**(code **)(*piVar11 + 0x38))();
                    piVar15 = (int *)thunk_FUN_004202ba();
                    piVar9 = local_8;
                    if (local_1c == piVar15) {
                      if (piVar10[0x2b] != piVar11[0x2b]) {
                        (**(code **)(*local_8 + 0x68))(piVar10,3,piVar11,param_5,param_9);
                        uVar14 = 1;
                        goto LAB_00516e07;
                      }
                      if ((char)param_12 != '\0') {
                        (**(code **)(*local_8 + 0x68))(piVar10,6,piVar11,param_5,param_9);
                        cVar7 = (**(code **)(*piVar10 + 0x58))();
                        if ((((cVar7 == '\0') &&
                             (cVar7 = (**(code **)(*piVar11 + 0x58))(), cVar7 == '\0')) &&
                            (piVar10 != piVar11)) &&
                           (piVar15 = (int *)(**(code **)(*DAT_00c285dc + 0x20))(),
                           piVar10 != piVar15)) {
                          iVar13 = (**(code **)(*piVar10 + 0x44))();
                          piVar11[0x74] = iVar13 + 0x100;
                          if (*(char *)((int)piVar9 + 0x609) == '\0') {
                            piVar10[0x76] = piVar10[0x76] + 1;
                            pfVar12 = (float *)(piVar10 + 0x75);
                            *pfVar12 = (float)((int)*pfVar12 + 1);
                            fVar6 = *pfVar12;
                            pfVar12 = (float *)(piVar9 + 0x17e);
                            if ((*pfVar12 != 0.0) &&
                               (local_14 = fVar6, *pfVar12 <= (float)(int)fVar6)) {
                              FUN_00514519(piVar10,0);
                            }
                          }
                        }
                      }
                      FUN_00514519(piVar11,0);
                    }
                  }
                }
                else {
                  (**(code **)(*local_8 + 0x70))(piVar11,0);
                }
              }
LAB_00516e3c:
              thunk_FUN_0042aa27();
              iVar13 = (**(code **)(*param_1 + 0x3c))();
              fVar6 = *(float *)(iVar13 + 0x20);
              fVar1 = *(float *)(iVar13 + 0x24);
              fVar2 = *(float *)(iVar13 + 0x28);
              pfVar17 = (float *)(**(code **)(*param_1 + 0x3c))();
              local_30 = 0.0;
              fVar3 = *pfVar17;
              local_2c = 1.0;
              pfVar12 = &local_30;
              local_28 = 0.0;
              fVar4 = pfVar17[1];
              puVar19 = &param_6;
              fVar5 = pfVar17[2];
              (**(code **)(*param_1 + 0x34))(puVar19,pfVar12);
              FUN_0050fa2d(puVar19,pfVar12);
              local_14 = fVar2 * local_84 + fVar1 * local_88 + local_8c * fVar6;
              fVar6 = fVar5 * local_84 + fVar4 * local_88 + fVar3 * local_8c;
              if (local_14 <= 0.9238) {
                if (local_14 <= 0.3826) {
                  if (local_14 <= -0.3826) {
                    if (local_14 <= -0.9238) {
                      local_e = CONCAT31(local_e._1_3_,4);
                    }
                    else if (0.0 <= fVar6) {
                      local_e = CONCAT31(local_e._1_3_,3);
                    }
                    else {
                      local_e = CONCAT31(local_e._1_3_,5);
                    }
                  }
                  else if (0.0 <= fVar6) {
                    local_e = CONCAT31(local_e._1_3_,2);
                  }
                  else {
                    local_e = CONCAT31(local_e._1_3_,6);
                  }
                }
                else if (0.0 <= fVar6) {
                  local_e = CONCAT31(local_e._1_3_,1);
                }
                else {
                  local_e = CONCAT31(local_e._1_3_,7);
                }
              }
              else {
                local_e = (uint)local_e._1_3_ << 8;
              }
              piVar11 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
              piVar9 = local_38;
              if (local_38 == piVar11) {
                if (DAT_00c1de90 != 0) {
                  FUN_007832c2((char)local_e + '\x01',local_18);
                }
              }
              else {
                uVar14 = (**(code **)(*local_38 + 0x44))();
                iVar13 = FUN_004dd55a(uVar14);
                if (iVar13 != 0) {
                  uVar14 = FUN_005069b8(local_e,local_34);
                  FUN_0051ac35(uVar14);
                  local_46 = &PTR_LAB_00b33f70;
                }
              }
              if (((piVar10 != (int *)0x0) && (piVar10 != piVar9)) &&
                 (piVar9[0x2b] == piVar10[0x2b])) {
                local_a = '\x01';
              }
            }
            thunk_FUN_0046e20d();
          } while (local_24 != local_20[1]);
        }
      }
      if (piVar10 != (int *)0x0) {
        if ((-1 < param_5) && (DAT_00d34a38 != (int *)0x0)) {
          (**(code **)(*DAT_00d34a38 + 0x10))
                    (param_1,param_2,param_3,param_5,param_6,param_7,param_8);
        }
        if ((local_a != '\0') && (param_11 != '\0')) {
          if (param_10 == '\0') {
            fVar6 = (float)local_8[0xe8];
          }
          else {
            fVar6 = (float)local_8[0xe9];
          }
          if (0.01 < param_2 * fVar6) {
            param_6 = 0.0;
            param_7 = 0.0;
            param_8 = 0.0;
            (**(code **)(local_8[0x51] + 0xf4))
                      (piVar10[0x26],param_2 * fVar6,0xffffffff,0xffffffff,0xffffffff,0,0,0,
                       0xffffffff,0,param_12);
          }
        }
      }
      (**(code **)(*param_1 + 0xd0))(param_2);
    }
  }
  return;
}


