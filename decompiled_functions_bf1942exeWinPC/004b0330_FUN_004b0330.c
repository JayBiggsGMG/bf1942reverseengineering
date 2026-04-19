// Function: FUN_004b0330
// Address: 004b0330


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004b0330(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            float param_6,float param_7,float param_8,undefined4 param_9,undefined4 param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  int *piVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  float10 fVar21;
  int unaff_retaddr;
  undefined4 *puVar22;
  undefined4 *puVar23;
  float fStack_9c;
  undefined **appuStack_7c [7];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  int *piStack_10;
  float fStack_c;
  undefined4 uStack_8;
  
  piVar16 = param_2;
  piVar11 = (int *)FUN_00484900();
  if ((piVar11 != (int *)0x0) && (cVar9 = (**(code **)(*piVar11 + 200))(), cVar9 == '\0')) {
    (**(code **)(*DAT_0097d76c + 0x18))();
    piVar12 = (int *)FUN_00406a20();
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x74))(param_3);
      (**(code **)(*piVar11 + 0x84))(param_4);
      (**(code **)(*piVar11 + 0x7c))(param_10);
    }
    if (piVar16 != (int *)0x0) {
      (**(code **)(*piVar16 + 8))(DAT_008dcbe0);
    }
    piVar13 = (int *)FUN_00508de0();
    pfVar14 = (float *)(**(code **)(*piVar13 + 0x34))();
    appuStack_7c[0] = (undefined **)(param_8 - pfVar14[2]);
    (**(code **)(*piVar11 + 0x6c))(param_6 - *pfVar14,param_7 - pfVar14[1],appuStack_7c[0]);
    iVar15 = (**(code **)(*(int *)piVar16[0x13] + 0x28))(DAT_008dccd4);
    if (iVar15 != 0) {
      fVar21 = (float10)(**(code **)(*piVar11 + 0x14))();
      fStack_9c = (float)((float10)fStack_c / fVar21);
      if ((float10)fStack_c / fVar21 <= (float10)_DAT_008dbfa0) {
        if (fStack_9c < _DAT_008c41ac) {
          fStack_9c = 0.0;
        }
      }
      else {
        fStack_9c = 0.75;
      }
      uVar10 = FUN_00804af0();
      bVar8 = false;
      piVar16 = (int *)FUN_00406840();
      if (piVar16 != (int *)0x0) {
        iVar15 = (**(code **)(*piVar16 + 0x40))();
        fVar21 = (float10)(**(code **)(*piVar11 + 0x1c))();
        bVar7 = fVar21 - (float10)fStack_c < (float10)_DAT_008d5bc4 !=
                (fVar21 - (float10)fStack_c == (float10)_DAT_008d5bc4);
        bVar8 = false;
        if ((bVar7) && (*(int *)(DAT_00971eac + 0xa1c) != 0)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )appuStack_7c,"destroyVehicle");
          FUN_0040a700(appuStack_7c,piVar12);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )appuStack_7c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )appuStack_7c,"vehicle");
          uVar17 = (**(code **)(*(int *)piStack_10[0x13] + 0x14))();
          FUN_00409e50(appuStack_7c,uVar17);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )appuStack_7c);
          (**(code **)(*piStack_10 + 0x34))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )appuStack_7c,"vehicle_pos");
          FUN_00409fd0(appuStack_7c,&stack0xffffff58);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )appuStack_7c);
          FUN_00409dd0();
        }
        piVar13 = *(int **)(iVar15 + 4);
        piVar11 = (int *)*piVar13;
        while (piVar11 != piVar13) {
          (**(code **)(*(int *)piVar11[4] + 0xc))();
          piVar13 = (int *)FUN_00406a20();
          if (piVar13 != (int *)0x0) {
            if (bVar7) {
              if (*(char *)((int)piVar13 + 0xa9) == '\x01') {
                if (piVar12 == (int *)0x0) {
                  if (piVar13[0x27] == -1) {
                    FUN_004ae4a0(piVar13,0);
                  }
                  else {
                    FUN_004aff30(piStack_10,piVar13,piVar16);
                    (**(code **)(*piVar13 + 0x38))();
                    piVar18 = (int *)FUN_00406840();
                    if (piVar16 == piVar18) {
                      FUN_004ae4a0(piVar13,0);
                    }
                  }
                }
                else if (piVar13[0x27] == -1) {
                  if (piVar12[0x2b] == piVar13[0x2b]) {
                    if (param_8._0_1_ != '\0') {
                      (**(code **)(*param_1 + 0x68))(piVar12,6,piVar13,unaff_retaddr,param_5);
                      cVar9 = (**(code **)(*piVar12 + 0x58))();
                      if (((cVar9 == '\0') &&
                          (cVar9 = (**(code **)(*piVar13 + 0x58))(), cVar9 == '\0')) &&
                         ((piVar12 != piVar13 &&
                          (piVar18 = (int *)(**(code **)(*DAT_0097d76c + 0x20))(),
                          piVar12 != piVar18)))) {
                        iVar19 = (**(code **)(*piVar12 + 0x44))();
                        piVar13[0x74] = iVar19 + 0x100;
                        if (*(char *)((int)param_1 + 0x609) == '\0') {
                          iVar19 = piVar12[0x75];
                          piVar12[0x76] = piVar12[0x76] + 1;
                          piVar12[0x75] = iVar19 + 1;
                          if (((float)param_1[0x17e] != _DAT_008c41ac) &&
                             ((float)param_1[0x17e] <= (float)(iVar19 + 1))) {
                            FUN_004ae4a0(piVar12,0);
                          }
                        }
                      }
                    }
                    uVar17 = 0;
                  }
                  else {
                    (**(code **)(*param_1 + 0x68))(piVar12,3,piVar13,unaff_retaddr,param_5);
                    uVar17 = 1;
                  }
                  FUN_004ae4a0(piVar13,uVar17);
                  iVar19 = piVar13[0x29];
                  iVar20 = (**(code **)(*piVar12 + 0x38))();
                  (**(code **)(*(int *)(iVar19 + 0x11c) + 0x30))(*(undefined4 *)(iVar20 + 0x48));
                }
                else {
                  FUN_004aff30(piStack_10,piVar13,piVar16);
                  (**(code **)(*piVar13 + 0x38))();
                  piVar18 = (int *)FUN_00406840();
                  if (piVar16 == piVar18) {
                    if (piVar12[0x2b] == piVar13[0x2b]) {
                      if (param_8._0_1_ != '\0') {
                        (**(code **)(*param_1 + 0x68))(piVar12,6,piVar13,unaff_retaddr,param_5);
                        cVar9 = (**(code **)(*piVar12 + 0x58))();
                        if ((((cVar9 == '\0') &&
                             (cVar9 = (**(code **)(*piVar13 + 0x58))(), cVar9 == '\0')) &&
                            (piVar12 != piVar13)) &&
                           (piVar18 = (int *)(**(code **)(*DAT_0097d76c + 0x20))(),
                           piVar12 != piVar18)) {
                          iVar19 = (**(code **)(*piVar12 + 0x44))();
                          piVar13[0x74] = iVar19 + 0x100;
                          if (*(char *)((int)param_1 + 0x609) == '\0') {
                            iVar19 = piVar12[0x75];
                            piVar12[0x76] = piVar12[0x76] + 1;
                            piVar12[0x75] = iVar19 + 1;
                            if (((float)param_1[0x17e] != _DAT_008c41ac) &&
                               ((float)param_1[0x17e] <= (float)(iVar19 + 1))) {
                              FUN_004ae4a0(piVar12,0);
                            }
                          }
                        }
                      }
                      FUN_004ae4a0(piVar13,0);
                    }
                    else {
                      (**(code **)(*param_1 + 0x68))(piVar12,3,piVar13,unaff_retaddr,param_5);
                      FUN_004ae4a0(piVar13,1);
                    }
                  }
                }
              }
              else {
                (**(code **)(*param_1 + 0x70))(piVar13,0);
              }
            }
            piVar18 = piStack_10;
            iVar19 = (**(code **)(*piStack_10 + 0x3c))();
            fVar1 = *(float *)(iVar19 + 0x20);
            fVar2 = *(float *)(iVar19 + 0x24);
            fVar3 = *(float *)(iVar19 + 0x28);
            pfVar14 = (float *)(**(code **)(*piVar18 + 0x3c))();
            fVar4 = *pfVar14;
            fVar5 = pfVar14[1];
            fVar6 = pfVar14[2];
            puVar23 = &uStack_60;
            puVar22 = &param_2;
            uStack_60 = 0;
            uStack_5c = 0x3f800000;
            uStack_58 = 0;
            (**(code **)(*piVar18 + 0x34))(puVar22,puVar23);
            FUN_004a9ef0(puVar22,puVar23);
            fVar1 = fVar3 * fStack_2c + fVar2 * fStack_30 + fVar1 * fStack_34;
            fVar2 = fVar6 * fStack_2c + fVar5 * fStack_30 + fVar4 * fStack_34;
            if (fVar1 <= (float)_DAT_008dbf78) {
              if (fVar1 <= (float)_DAT_008dbf70) {
                if (fVar1 <= (float)_DAT_008dbf68) {
                  if (fVar1 <= (float)_DAT_008dbf60) {
                    cVar9 = '\x04';
                  }
                  else if ((float)_DAT_008d2a78 <= fVar2) {
                    cVar9 = '\x03';
                  }
                  else {
                    cVar9 = '\x05';
                  }
                }
                else if ((float)_DAT_008d2a78 <= fVar2) {
                  cVar9 = '\x02';
                }
                else {
                  cVar9 = '\x06';
                }
              }
              else if ((float)_DAT_008d2a78 <= fVar2) {
                cVar9 = '\x01';
              }
              else {
                cVar9 = '\a';
              }
            }
            else {
              cVar9 = '\0';
            }
            piVar18 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
            if (piVar13 == piVar18) {
              if (DAT_00973ab8 != 0) {
                FUN_006acb60(cVar9 + '\x01',fStack_9c);
              }
            }
            else {
              uVar17 = (**(code **)(*piVar13 + 0x44))();
              iVar19 = FUN_004891e0(uVar17);
              if (iVar19 != 0) {
                uVar17 = FUN_004a4a60(cVar9,uVar10);
                FUN_004b3c90(uVar17);
                appuStack_7c[0] = &PTR_LAB_008d8450;
              }
            }
            if (((piVar12 != (int *)0x0) && (piVar12 != piVar13)) &&
               (piVar13[0x2b] == piVar12[0x2b])) {
              bVar8 = true;
            }
          }
          FUN_00742f70();
          piVar13 = *(int **)(iVar15 + 4);
        }
      }
      fVar1 = fStack_c;
      if (piVar12 != (int *)0x0) {
        if ((-1 < unaff_retaddr) && (DAT_00a897d0 != (int *)0x0)) {
          (**(code **)(*DAT_00a897d0 + 0x10))
                    (piStack_10,fStack_c,uStack_8,unaff_retaddr,param_2,param_3,param_4);
        }
        if ((bVar8) && (param_7._0_1_ != '\0')) {
          if (param_6._0_1_ == '\0') {
            if (_DAT_008c409c < fStack_c * (float)param_1[0xe8]) {
              (**(code **)(param_1[0x51] + 0xf4))
                        (piVar12[0x26],fStack_c * (float)param_1[0xe8],0xffffffff,0xffffffff,
                         0xffffffff,0,0,0,0xffffffff,0,param_8);
            }
          }
          else if (_DAT_008c409c < fStack_c * (float)param_1[0xe9]) {
            (**(code **)(param_1[0x51] + 0xf4))
                      (piVar12[0x26],fStack_c * (float)param_1[0xe9],0xffffffff,0xffffffff,
                       0xffffffff,0,0,0,0xffffffff,0,param_8);
          }
        }
      }
      (**(code **)(*piStack_10 + 0xd0))(fVar1);
    }
  }
  return;
}


