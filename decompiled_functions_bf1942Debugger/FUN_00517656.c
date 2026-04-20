/*
 * Program: BF1942_r.exe
 * Function: FUN_00517656
 * Entry: 00517656
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00517656(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *in_ECX;
  undefined4 *puVar17;
  undefined4 *puVar18;
  float10 fVar19;
  char *pcVar20;
  undefined4 uVar21;
  char *pcVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  float local_28;
  int *local_24;
  int local_20;
  float local_1c;
  int *local_18;
  float local_14;
  int *local_10;
  float local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  if (*(char *)((int)in_ECX + 0x55a) != '\0') {
    FUN_0050dda7();
    *(char *)((int)in_ECX + 0x55a) = '\0';
  }
  local_20 = (**(code **)(*DAT_00c285dc + 0x2c))();
  FUN_004e59fe();
  (**(code **)(*DAT_00c285dc + 0x20))();
  iVar6 = thunk_FUN_004204e0();
  if (iVar6 != 0) {
    thunk_FUN_00420320();
  }
  if ((((char)in_ECX[0x1b] != '\0') && ((char)in_ECX[0x157] != '\0')) && (in_ECX[6] < in_ECX[7])) {
    do {
      piVar8 = DAT_00d34a3c;
      local_18 = (int *)(**(code **)(*DAT_00d349e0 + 4))();
      iVar6 = (**(code **)(*piVar8 + 4))();
      if (local_18 == (int *)iVar6) break;
      local_c = (float)(**(code **)(*DAT_00c285dc + 0x60))();
      (**(code **)(*in_ECX + 0xf0))(local_60);
      uVar7 = (**(code **)(*in_ECX + 0x138))(local_60,local_c);
      piVar8 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(uVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_7c,"BFMultiPlayer\\ServerGameLogic.cpp");
      local_18 = (int *)FUN_006018db(0,local_7c,0xa94,local_98);
      iVar6 = in_ECX[7];
      pcVar22 = " ";
      iVar11 = in_ECX[6];
      pcVar20 = " ";
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar8 + 0x18))();
      pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                ((int)local_18 + 0x40),"XXKKXX: Auto spawned bot ");
      pbVar10 = std::operator<<(pbVar10,pbVar9);
      pbVar10 = std::operator<<(pbVar10,pcVar20);
      pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar11);
      pbVar10 = std::operator<<(pbVar10,pcVar22);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
      (**(code **)(*DAT_00d23874 + 0xc))(piVar8,local_c,local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    } while (in_ECX[6] < in_ECX[7]);
  }
  iVar6 = local_20;
  puVar18 = *(undefined4 **)(local_20 + 4);
  if (puVar18 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    puVar17 = (undefined4 *)*puVar18;
  }
  if (puVar17 != puVar18) {
    do {
      iVar11 = thunk_FUN_004204e0();
      if (*(char *)(iVar11 + 0xa9) == '\0') {
        fVar2 = *(float *)(iVar11 + 0xc0) - param_1;
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
        *(float *)(iVar11 + 0xc0) = fVar2;
      }
      puVar17 = (undefined4 *)*puVar17;
    } while (puVar17 != *(undefined4 **)(iVar6 + 4));
  }
  if ((char)in_ECX[0xa6] == '\x01') {
    if (DAT_00bfc8f8 == 0) {
      piVar8 = *(int **)(local_20 + 4);
      if ((piVar8 != (int *)0x0) && (piVar12 = (int *)*piVar8, piVar12 != piVar8)) {
        do {
          iVar6 = thunk_FUN_004204e0();
          if ((((iVar6 != 0) && ((*(int *)(iVar6 + 0xc4) != 0 && (*(char *)(iVar6 + 0xa9) == '\0')))
               ) && (*(float *)(iVar6 + 0xc0) < 0.0 != (*(float *)(iVar6 + 0xc0) == 0.0))) &&
             (((((char)in_ECX[0x185] == '\0' || (*(int *)(iVar6 + 0xd4) == 0)) ||
               ((float)_DAT_00c4d080 <= (float)in_ECX[0xab] + (float)in_ECX[0xaa])) &&
              ((**(code **)(*in_ECX + 0x148))(), *(char *)(iVar6 + 0xa9) != '\0')))) break;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)*(int *)(local_20 + 4));
      }
      DAT_00bfc8f8 = 2;
    }
    else {
      DAT_00bfc8f8 = DAT_00bfc8f8 + -1;
    }
  }
  if (*(char *)((int)in_ECX + 0x299) == '\x01') {
    fVar2 = (float)in_ECX[0xa8] - param_1;
    in_ECX[0xa8] = (int)fVar2;
    if (fVar2 < 0.0) {
      fVar1 = (float)in_ECX[0xa9];
      in_ECX[0xa9] = (int)(fVar2 + fVar1);
      if (0.0 <= fVar2 + fVar1) {
        in_ECX[0xa8] = 0;
      }
      else {
        in_ECX[0xa8] = in_ECX[0xab];
        in_ECX[0xa9] = in_ECX[0xaa];
        puVar18 = *(undefined4 **)(local_20 + 4);
        if (puVar18 == (undefined4 *)0x0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          puVar17 = (undefined4 *)*puVar18;
        }
        if (puVar17 != puVar18) {
          do {
            iVar6 = thunk_FUN_004204e0();
            if ((*(char *)(iVar6 + 0xa9) == '\0') && (*(float *)(iVar6 + 0xc0) == 0.0)) {
              *(float *)(iVar6 + 0xc0) = (float)in_ECX[0xab];
            }
            puVar17 = (undefined4 *)*puVar17;
          } while (puVar17 != *(undefined4 **)(local_20 + 4));
        }
      }
    }
  }
  piVar8 = in_ECX + 0xdf;
  iVar6 = *piVar8;
  if (iVar6 != 0) {
    *piVar8 = 0;
  }
  else {
    *piVar8 = 1;
  }
  local_14 = (float)(uint)(iVar6 != 0);
  local_10 = (int *)0x0;
  local_18 = in_ECX + (int)local_14 * 4;
  iVar6 = FUN_0050cb7f();
  if (iVar6 != 0) {
    local_c = 0.0;
    local_24 = in_ECX + ((int)local_14 + 0x2cU) * 4;
    do {
      local_28 = (float)((int)local_10 * 4);
      iVar6 = (**(code **)(*DAT_00c285d4 + 0x20))();
      if (iVar6 == 0) {
        local_1c = (float)(**(code **)(*DAT_00c285d4 + 0xc4))();
        FUN_004e99a1();
        if (local_2c != *(int *)((int)local_1c + 4)) {
          puVar18 = (undefined4 *)(in_ECX[((int)local_14 + 0x36U) * 4] + (int)local_c);
          uVar25 = *puVar18;
          uVar26 = puVar18[1];
          uVar27 = puVar18[2];
          iVar6 = (int)local_10 * 4;
          uVar24 = *(undefined4 *)(in_ECX[((int)local_14 + 0x34U) * 4] + iVar6);
          uVar23 = *(undefined4 *)(in_ECX[((int)local_14 + 0x32U) * 4] + iVar6);
          uVar21 = *(undefined4 *)(in_ECX[((int)local_14 + 0x30U) * 4] + iVar6);
          uVar7 = *(undefined4 *)(in_ECX[((int)local_14 + 0x2eU) * 4] + iVar6);
          iVar6 = *(int *)(local_2c + 0x10);
          goto LAB_00517b40;
        }
      }
      else {
        puVar18 = (undefined4 *)(in_ECX[((int)local_14 + 0x36U) * 4] + (int)local_c);
        uVar25 = *puVar18;
        uVar26 = puVar18[1];
        uVar27 = puVar18[2];
        iVar11 = (int)local_10 * 4;
        uVar24 = *(undefined4 *)(in_ECX[((int)local_14 + 0x34U) * 4] + iVar11);
        uVar23 = *(undefined4 *)(in_ECX[((int)local_14 + 0x32U) * 4] + iVar11);
        uVar21 = *(undefined4 *)(in_ECX[((int)local_14 + 0x30U) * 4] + iVar11);
        uVar7 = *(undefined4 *)(in_ECX[((int)local_14 + 0x2eU) * 4] + iVar11);
LAB_00517b40:
        FUN_00516992(iVar6,uVar7,uVar21,uVar23,uVar24,uVar25,uVar26,uVar27,0xffffffff);
      }
      local_10 = (int *)((int)local_10 + 1);
      local_c = (float)((int)local_c + 0xc);
      piVar8 = (int *)FUN_0050cb7f();
    } while (local_10 < piVar8);
  }
  FUN_00515f3d();
  FUN_005166f4();
  FUN_00515f3d();
  FUN_00515f3d();
  FUN_00515c90();
  FUN_005174dc();
  puVar18 = *(undefined4 **)(local_20 + 4);
  if (puVar18 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    puVar17 = (undefined4 *)*puVar18;
  }
  if (puVar17 != puVar18) {
    do {
      piVar8 = (int *)thunk_FUN_004204e0();
      iVar6 = (**(code **)(*piVar8 + 0x38))();
      if (iVar6 != 0) {
        (**(code **)(*piVar8 + 0x38))();
        piVar12 = (int *)FUN_004d4ccf();
        if ((piVar12 != (int *)0x0) && (cVar5 = (**(code **)(*piVar12 + 200))(), cVar5 != '\0')) {
          FUN_00514519();
        }
      }
      if (((piVar8[0x26] != 0) && (piVar8 = (int *)FUN_004d4ccf(), piVar8 != (int *)0x0)) &&
         (cVar5 = (**(code **)(*piVar8 + 200))(), cVar5 != '\0')) {
        FUN_00514519();
      }
      puVar17 = (undefined4 *)*puVar17;
    } while (puVar17 != *(undefined4 **)(local_20 + 4));
  }
  puVar18 = *(undefined4 **)(local_20 + 4);
  if (puVar18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = (int *)*puVar18;
  }
  if (local_18 != puVar18) {
    do {
      local_10 = (int *)thunk_FUN_004204e0();
      if (*(char *)((int)local_10 + 0xa9) != '\0') {
        cVar5 = (**(code **)(*DAT_00c06104 + 0xbc))();
        if (cVar5 == '\0') {
          local_28 = 0.0;
          local_24 = (int *)0x0;
          fVar19 = (float10)(**(code **)(*DAT_00c54448 + 0xc))();
          local_c = (float)fVar19;
          fVar19 = (float10)(**(code **)(*DAT_00c54448 + 0x10))();
        }
        else {
          (**(code **)(*DAT_00c06104 + 0xc4))(&local_28);
          local_c = local_28 + local_c;
          fVar19 = (float10)(float)local_24 + (float10)local_14;
        }
        piVar8 = local_10;
        local_14 = (float)fVar19;
        piVar12 = (int *)(**(code **)(*local_10 + 0x38))();
        pfVar13 = (float *)(**(code **)(*piVar12 + 0x34))();
        if (((*pfVar13 < local_28) || (pfVar13[2] < (float)local_24)) ||
           ((local_c < *pfVar13 ||
            ((local_14 < pfVar13[2] ||
             (uVar14 = (**(code **)(*DAT_00c54448 + 0x4c))(), uVar14 == *(byte *)(in_ECX + 0x15a))))
            ))) {
          local_1c = (float)(uint)*(byte *)(in_ECX + 0x1d);
          fVar2 = param_1 + (float)piVar8[0x70];
          if ((float)(int)local_1c < fVar2) {
            if (piVar8[0x27] == -1) {
              local_44 = 0;
              local_40 = 0;
              local_3c = 0;
              (**(code **)(in_ECX[0x51] + 0xf4))
                        (local_10[0x26],param_1 * (float)in_ECX[0xf2],0xffffffff,0xffffffff,
                         0xffffffff,0,0,0);
            }
            else {
              local_1c = (float)in_ECX[0x51];
              local_38 = 0;
              local_34 = 0;
              local_30 = 0;
              uVar7 = (**(code **)(*local_10 + 0x38))
                                (param_1 * (float)in_ECX[0xf2],0xffffffff,0xffffffff,0xffffffff,0,0,
                                 0);
              (**(code **)((int)local_1c + 0xf4))(uVar7);
            }
            local_1c = (float)(uint)*(byte *)(in_ECX + 0x1d);
            local_10[0x70] = (int)(float)(int)local_1c;
            goto LAB_00517d65;
          }
        }
        else {
          fVar2 = 0.0;
        }
        piVar8[0x70] = (int)fVar2;
      }
LAB_00517d65:
      local_18 = (int *)*local_18;
    } while (local_18 != *(undefined4 **)(local_20 + 4));
  }
  if (in_ECX[4] == 5) {
    (**(code **)(*DAT_00c24f28 + 0x10))();
    FUN_004feac2();
    (**(code **)(*DAT_00c24f28 + 0x10))();
    FUN_004feac2();
  }
  iVar6 = local_20;
  if (((char)in_ECX[0x185] != '\0') &&
     ((float)in_ECX[0xab] + (float)in_ECX[0xaa] < (float)_DAT_00c4d080)) {
    puVar18 = *(undefined4 **)(local_20 + 4);
    local_5 = '\x01';
    local_6 = '\x01';
    if (puVar18 == (undefined4 *)0x0) {
      puVar17 = (undefined4 *)0x0;
    }
    else {
      puVar17 = (undefined4 *)*puVar18;
    }
    if (puVar17 == puVar18) {
LAB_00517f21:
      (**(code **)(*DAT_00c24f28 + 0x10))();
      FUN_004feac2();
    }
    else {
      do {
        iVar11 = thunk_FUN_004204e0();
        if (*(char *)(iVar11 + 0xa9) == '\0') {
LAB_00517f08:
          if (local_5 == '\0') goto LAB_00517f0e;
        }
        else {
          if (*(int *)(iVar11 + 0xac) != 1) {
            if (*(int *)(iVar11 + 0xac) == 2) {
              local_6 = '\0';
            }
            goto LAB_00517f08;
          }
          local_5 = '\0';
LAB_00517f0e:
          if (local_6 == '\0') goto LAB_00517f53;
        }
        puVar17 = (undefined4 *)*puVar17;
      } while (puVar17 != *(undefined4 **)(iVar6 + 4));
      if (local_5 != '\0') goto LAB_00517f21;
    }
    if (local_6 != '\0') {
      (**(code **)(*DAT_00c24f28 + 0x10))();
      FUN_004feac2();
    }
  }
LAB_00517f53:
  iVar6 = in_ECX[4];
  if (((iVar6 == 2) || (iVar6 == 4)) || (iVar6 == 5)) {
    iVar6 = (**(code **)(*DAT_00c285d4 + 0x7c))();
    uVar14 = 0;
    local_c = 0.0;
    local_10 = (int *)0x0;
    iVar11 = thunk_FUN_0049cdff();
    if (iVar11 != 0) {
      do {
        iVar11 = *(int *)(*(int *)(iVar6 + 4) + uVar14 * 4);
        if (iVar11 != 0) {
          iVar11 = *(int *)(iVar11 + 400);
          if (iVar11 == 1) {
            iVar11 = FUN_005bc7c1();
            local_c = (float)((int)local_c + iVar11);
          }
          else if (iVar11 == 2) {
            iVar11 = FUN_005bc7da();
            local_10 = (int *)((int)local_10 + iVar11);
          }
        }
        uVar14 = uVar14 + 1;
        uVar15 = thunk_FUN_0049cdff();
      } while (uVar14 < uVar15);
    }
    FUN_004d4d0e();
    iVar6 = FUN_004d77ab();
    puVar18 = *(undefined4 **)(iVar6 + 8);
    local_18 = puVar18;
    FUN_004d4d0e();
    iVar6 = FUN_004d77ab();
    local_14 = *(float *)(iVar6 + 8);
    local_5 = '\0';
    local_6 = '\0';
    local_8 = '\x01';
    local_7 = '\x01';
    if (puVar18 == (undefined4 *)0x0) {
      FUN_004d4d0e();
      cVar5 = FUN_004d5bcc();
      local_5 = '\x01' - (cVar5 != '\0');
    }
    if (local_14 == 0.0) {
      FUN_004d4d0e();
      cVar5 = FUN_004d5bcc();
      local_6 = '\x01' - (cVar5 != '\0');
    }
    if ((puVar18 == (undefined4 *)0x0) || (local_14 == 0.0)) {
      puVar18 = *(undefined4 **)(local_20 + 4);
      if (puVar18 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)0x0;
      }
      else {
        puVar17 = (undefined4 *)*puVar18;
      }
      if (puVar17 != puVar18) {
        do {
          iVar6 = thunk_FUN_004204e0();
          if (*(char *)(iVar6 + 0xa9) == '\0') {
LAB_0051807a:
            if (local_8 == '\0') goto LAB_00518080;
          }
          else {
            if (*(int *)(iVar6 + 0xac) != 1) {
              if (*(int *)(iVar6 + 0xac) == 2) {
                local_7 = '\0';
              }
              goto LAB_0051807a;
            }
            local_8 = '\0';
LAB_00518080:
            if (local_7 == '\0') break;
          }
          puVar17 = (undefined4 *)*puVar17;
        } while (puVar17 != *(undefined4 **)(local_20 + 4));
      }
      if ((local_14 != 0.0) || ((local_7 == '\0' && (local_6 == '\0')))) goto LAB_005180a2;
LAB_005180cc:
      fVar2 = (float)in_ECX[0x9e] - param_1;
LAB_005180d5:
      in_ECX[0x9e] = (int)fVar2;
      if ((float)in_ECX[0x9e] < 0.0) {
        iVar6 = FUN_00921ea8();
        local_24 = (int *)(iVar6 + 1);
        (**(code **)(*DAT_00c24f28 + 0x10))();
        FUN_004fead4();
        if ((local_14 == 0.0) && ((local_7 != '\0' || (local_6 != '\0')))) {
          fVar2 = (float)in_ECX[0xa1];
        }
        else {
          fVar2 = (float)in_ECX[0x9f];
        }
        fVar2 = (60.0 / fVar2) * (float)(int)local_24 + (float)in_ECX[0x9e];
        goto LAB_00518186;
      }
    }
    else {
LAB_005180a2:
      if (99 < (int)local_c) {
        if ((local_7 != '\0') || (local_6 != '\0')) goto LAB_005180cc;
        fVar2 = (float)in_ECX[0x9e] - (float)(int)local_c * param_1 * 0.01;
        goto LAB_005180d5;
      }
      fVar2 = 60.0 / (float)in_ECX[0x9f];
LAB_00518186:
      in_ECX[0x9e] = (int)fVar2;
    }
    if ((local_18 == (undefined4 *)0x0) && ((local_8 != '\0' || (local_5 != '\0')))) {
LAB_005181c9:
      param_1 = (float)in_ECX[0x9b] - param_1;
LAB_005181d2:
      in_ECX[0x9b] = (int)param_1;
      if (0.0 <= (float)in_ECX[0x9b]) goto LAB_0051828d;
      iVar6 = FUN_00921ea8();
      (**(code **)(*DAT_00c24f28 + 0x10))();
      FUN_004fead4();
      if ((local_18 == (undefined4 *)0x0) && ((local_8 != '\0' || (local_5 != '\0')))) {
        fVar2 = (float)in_ECX[0xa1];
      }
      else {
        fVar2 = (float)in_ECX[0x9c];
      }
      fVar2 = (60.0 / fVar2) * (float)(iVar6 + 1) + (float)in_ECX[0x9b];
    }
    else {
      if (99 < (int)local_10) {
        if ((local_8 != '\0') || (local_5 != '\0')) goto LAB_005181c9;
        param_1 = (float)in_ECX[0x9b] - (float)(int)local_10 * param_1 * 0.01;
        goto LAB_005181d2;
      }
      fVar2 = 60.0 / (float)in_ECX[0x9c];
    }
    in_ECX[0x9b] = (int)fVar2;
  }
LAB_0051828d:
  iVar6 = 2;
  if (in_ECX[4] == 5) {
    iVar11 = (**(code **)(*DAT_00c24f28 + 0x10))();
    DAT_00c278f0 = *(undefined4 *)(iVar11 + 0x48);
    iVar11 = (**(code **)(*DAT_00c24f28 + 0x10))();
    DAT_00c278f4 = *(undefined4 *)(iVar11 + 0x48);
    FUN_0050cce3();
    FUN_00921ea8();
    uVar7 = 1;
    (**(code **)(*DAT_00c24f28 + 0x10))(1);
    FUN_004feac2(uVar7);
    FUN_0050cce3(1);
    uVar7 = FUN_00921ea8();
    (**(code **)(*DAT_00c24f28 + 0x10))(2,uVar7);
    FUN_004feac2();
  }
  if ((in_ECX[4] == 2) || (iVar11 = -1, in_ECX[4] == 4)) {
    iVar11 = (**(code **)(*DAT_00c24f28 + 0x10))();
    if ((*(int *)(iVar11 + 0x48) < 1) &&
       (iVar11 = (**(code **)(*DAT_00c24f28 + 0x10))(), *(int *)(iVar11 + 0x48) < 1)) {
      iVar11 = 0;
    }
    else {
      iVar16 = (**(code **)(*DAT_00c24f28 + 0x10))();
      iVar11 = iVar6;
      if ((0 < *(int *)(iVar16 + 0x48)) &&
         (iVar16 = (**(code **)(*DAT_00c24f28 + 0x10))(), iVar11 = -1, *(int *)(iVar16 + 0x48) < 1))
      {
        iVar11 = 1;
      }
    }
  }
  iVar16 = in_ECX[0x45];
  if (iVar16 != 0) {
    dVar4 = (double)iVar16;
    if (iVar16 < 0) {
      dVar4 = dVar4 + 4294967296.0;
    }
    if (dVar4 < _DAT_00c4d080) {
      iVar11 = in_ECX[4];
      if ((iVar11 != 2) && (iVar11 != 4)) {
        if (iVar11 == 5) {
          if (*(char *)((int)in_ECX + 0x567) == '\0') {
            (**(code **)(*DAT_00c24f28 + 0x10))();
            (**(code **)(*DAT_00c24f28 + 0x10))();
          }
        }
        else {
          iVar11 = (**(code **)(*DAT_00c24f28 + 0x10))();
          iVar11 = *(int *)(iVar11 + 0x20);
          iVar16 = (**(code **)(*DAT_00c24f28 + 0x10))();
          if (iVar11 <= *(int *)(iVar16 + 0x20)) {
            (**(code **)(*DAT_00c24f28 + 0x10))();
            (**(code **)(*DAT_00c24f28 + 0x10))();
          }
        }
        goto LAB_00518581;
      }
      if (*(char *)((int)in_ECX + 0x567) != '\0') goto LAB_00518581;
      iVar11 = (**(code **)(*DAT_00c24f28 + 0x10))();
      fVar2 = (float)in_ECX[0x3d];
      if (in_ECX[0x3d] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = (float)*(int *)(iVar11 + 0x48) /
              (fVar2 * (float)in_ECX[7] * 0.0625 * (float)in_ECX[0xa3]);
      iVar11 = (**(code **)(*DAT_00c24f28 + 0x10))();
      fVar1 = (float)in_ECX[0x3e];
      if (in_ECX[0x3e] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = (float)*(int *)(iVar11 + 0x48) /
              (fVar1 * (float)in_ECX[7] * 0.0625 * (float)in_ECX[0xa3]);
      if ((fVar1 < fVar2) || (fVar2 < fVar1)) goto LAB_00518581;
      iVar11 = 0;
    }
  }
  if (iVar11 == -1) {
    return;
  }
LAB_00518581:
  (**(code **)(*DAT_00c24f28 + 0x54))();
  (**(code **)(*in_ECX + 0x78))();
  iVar11 = in_ECX[4];
  if ((iVar11 == 2) || (iVar11 == 4)) {
    uVar14 = (**(code **)(*DAT_00c24f28 + 0x58))();
    uVar14 = uVar14 & 0xff;
    iVar16 = *DAT_00c24f28;
    if (uVar14 != 0) {
      local_1c = 0.0;
      iVar6 = (**(code **)(iVar16 + 0x10))();
      fVar2 = (float)in_ECX[0x3d];
      if (in_ECX[0x3d] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = (float)*(int *)(iVar6 + 0x48) /
              (fVar2 * (float)in_ECX[7] * 0.0625 * (float)in_ECX[0xa3]);
      iVar6 = (**(code **)(*DAT_00c24f28 + 0x10))(2);
      fVar1 = (float)in_ECX[0x3e];
      if (in_ECX[0x3e] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = (float)*(int *)(iVar6 + 0x48) /
              (fVar1 * (float)in_ECX[7] * 0.0625 * (float)in_ECX[0xa3]);
      fVar3 = local_1c;
      if (uVar14 == 1) {
        if (fVar1 < fVar2) {
          fVar3 = fVar2 - fVar1;
        }
      }
      else if ((uVar14 == 2) && (fVar2 < fVar1)) {
        fVar3 = fVar1 - fVar2;
      }
      if ((float)in_ECX[0xf6] <= fVar3) {
        if ((float)in_ECX[0xf7] <= fVar3) {
          iVar6 = 3;
        }
        else {
          iVar6 = 2;
        }
      }
      else {
        iVar6 = 1;
      }
      (**(code **)(*DAT_00c24f28 + 0x5c))(iVar6);
      if (*(int *)(DAT_00c1c248 + 0x218) != 0) {
        return;
      }
      if (in_ECX[0xfb] == 0) {
        return;
      }
      if (0x10 < (uint)in_ECX[0xfb]) {
        return;
      }
      (**(code **)(*DAT_00c285dc + 0x20))();
      iVar11 = thunk_FUN_004204e0();
      if (iVar11 != 0) {
        in_ECX[0xf9] = in_ECX[0xf8];
        if (*(uint *)(iVar11 + 0xac) != uVar14) {
          iVar6 = iVar6 * -2;
        }
        in_ECX[0xf8] = in_ECX[0xf8] + iVar6;
      }
      iVar6 = in_ECX[0xfb] * 4;
      *(bool *)(in_ECX + 0xfc) = in_ECX[0xf8] < *(int *)(&DAT_00b39534 + iVar6);
      if (*(int *)(&DAT_00b39574 + iVar6) < in_ECX[0xf8]) {
        in_ECX[0xf8] = *(int *)(&DAT_00b39574 + iVar6);
      }
      iVar11 = *(int *)(&DAT_00b39534 + iVar6);
      in_ECX[0xfd] = (int)((float)(in_ECX[0xf8] - iVar11) /
                          (float)(*(int *)(&DAT_00b39574 + iVar6) - iVar11));
      return;
    }
  }
  else {
    iVar16 = *DAT_00c24f28;
    if (iVar11 == 5) {
      cVar5 = (**(code **)(iVar16 + 0x58))();
      iVar16 = *DAT_00c24f28;
      if (cVar5 != '\0') {
        local_1c = 0.0;
        iVar11 = (**(code **)(iVar16 + 0x10))();
        fVar2 = (float)in_ECX[0x3d];
        if (in_ECX[0x3d] < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar2 = (float)*(int *)(iVar11 + 0x48) /
                (fVar2 * (float)in_ECX[7] * 0.0625 * (float)in_ECX[0xa4]);
        iVar11 = (**(code **)(*DAT_00c24f28 + 0x10))(2);
        fVar1 = (float)in_ECX[0x3e];
        if (in_ECX[0x3e] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar1 = (float)*(int *)(iVar11 + 0x48) /
                (fVar1 * (float)in_ECX[7] * 0.0625 * (float)in_ECX[0xa4]);
        fVar3 = local_1c;
        if (cVar5 == '\x01') {
          if (fVar1 < fVar2) {
            fVar3 = fVar2 - fVar1;
          }
        }
        else if ((cVar5 == '\x02') && (fVar2 < fVar1)) {
          fVar3 = fVar1 - fVar2;
        }
        if ((float)in_ECX[0xf6] <= fVar3) {
          if ((float)in_ECX[0xf7] <= fVar3) {
            iVar6 = 3;
          }
        }
        else {
          iVar6 = 1;
        }
        (**(code **)(*DAT_00c24f28 + 0x5c))(iVar6);
        return;
      }
    }
  }
  (**(code **)(iVar16 + 0x5c))();
  return;
}


