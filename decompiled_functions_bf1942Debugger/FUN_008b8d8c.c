/*
 * Program: BF1942_r.exe
 * Function: FUN_008b8d8c
 * Entry: 008b8d8c
 * Naming: address-based
 */


float10 FUN_008b8d8c(float param_1,int param_2,float *param_3,char param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *in_ECX;
  undefined4 *puVar14;
  int *in_EDX;
  float10 fVar15;
  float fVar16;
  float local_a8 [10];
  undefined1 local_80 [4];
  float local_7c;
  int *local_78;
  undefined1 local_74 [4];
  float local_70;
  int *local_6c;
  float local_68;
  float local_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [12];
  undefined1 local_54 [4];
  undefined4 *local_50;
  undefined4 *local_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [16];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  char local_12;
  char local_11;
  undefined4 *local_10;
  int *local_c;
  char local_6;
  bool local_5;
  
  local_6c = in_ECX;
  local_c = in_EDX;
  local_78 = (int *)(**(code **)(*in_ECX + 0x84))();
  local_18 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  local_12 = '\0';
  if (in_EDX == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"myInfo != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
    iVar6 = FUN_006018db(3,local_60,0x1ca,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),"No info.")
    ;
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  local_64 = (float)(**(code **)(*in_EDX + 0x18))();
  piVar11 = in_EDX + 9;
  if (piVar11 == (int *)0x0) {
    local_10 = (undefined4 *)0x0;
    local_1c = (int *)0x0;
    local_28 = 0;
  }
  else {
    local_10 = (undefined4 *)in_EDX[0xc];
    local_1c = (int *)*piVar11;
    local_28 = *piVar11;
  }
  if ((in_EDX == param_5) && (param_4 != '\0')) {
    local_11 = '\0';
  }
  else {
    local_11 = '\x01';
  }
  cVar5 = (**(code **)(*(int *)in_EDX[8] + 0x68))();
  if (cVar5 == '\0') {
    uVar9 = (**(code **)(*local_6c + 0xd4))();
    uVar9 = FUN_00833ca3(uVar9);
    piVar11 = (int *)FUN_007f13a4(uVar9);
    if (piVar11 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"prim");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
      FUN_006018db(3,local_60,0x1dc,local_44);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    if (piVar11 == (int *)0xffffffdc) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar11[0xc];
    }
    if (((iVar6 == 0) || (param_5 == piVar11)) || (cVar5 = FUN_0082a66b(), cVar5 == '\0')) {
      local_20 = 0;
      local_5 = true;
    }
    else {
      if (piVar11 == (int *)0xffffffdc) {
        local_20 = 0;
      }
      else {
        local_20 = piVar11[0xb];
      }
      local_5 = false;
    }
  }
  else {
    if (in_EDX == (int *)0xffffffdc) {
      local_20 = 0;
    }
    else {
      local_20 = in_EDX[0xb];
    }
    local_5 = local_20 == 0;
  }
  if (local_1c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"myPhysical != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
    iVar6 = FUN_006018db(3,local_60,0x1ea,local_44);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)local_c[8] + 0x3c))();
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "No physical ");
    std::operator<<(pbVar8,pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (local_10 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"myUnit != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
    iVar6 = FUN_006018db(3,local_60,0x1eb,local_44);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)local_c[8] + 0x3c))();
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "No unit ");
    std::operator<<(pbVar8,pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (local_28 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"myControlInfo");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
    iVar6 = FUN_006018db(3,local_60,0x1ec,local_44);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)local_c[8] + 0x3c))();
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "No controlInfo ");
    std::operator<<(pbVar8,pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  local_24 = (**(code **)(*local_1c + 0x3c))();
  local_6 = FUN_00833d65();
  if (local_6 == '\0') {
    local_1c = (int *)0x0;
  }
  else {
    (**(code **)(*local_6c + 0xb0))();
    piVar11 = (int *)FUN_008336a4();
    uVar9 = (**(code **)(*piVar11 + 0x54))(param_1);
    iVar6 = FUN_007f13a4(uVar9);
    if (iVar6 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"soldier != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
      iVar12 = FUN_006018db(3,local_60,0x1fa,local_44);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar12 + 0x40),
                      "No information on default vehicle.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    if ((*(byte *)(iVar6 + 0x10) & 1) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"soldier->isPhysical()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
      iVar12 = FUN_006018db(3,local_60,0x1fb,local_44);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar12 + 0x40),
                      "Default vehicle is not physical.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    if ((undefined4 *)(iVar6 + 0x24) == (undefined4 *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = *(int **)(iVar6 + 0x24);
    }
    local_1c = (int *)(**(code **)(*piVar11 + 0x3c))();
  }
  iVar6 = 0;
  if (0 < local_18) {
    do {
      if (local_11 == '\0') {
        fVar16 = 0.0;
      }
      else {
        fVar16 = *(float *)(*(int *)((int)local_10 + 8) + iVar6 * 4);
      }
      local_a8[iVar6] = fVar16;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_18);
  }
  piVar11 = local_c;
  cVar5 = (**(code **)(*(int *)local_c[8] + 0x68))();
  if (cVar5 == '\0') {
    uVar9 = FUN_00833ca3(param_1);
    piVar10 = (int *)FUN_007f13a4(uVar9);
    if (piVar10 == (int *)0xffffffdc) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar10[0xc];
    }
    local_10 = (undefined4 *)0x3ecccccd;
    if (((piVar10 != param_5) || (param_4 == '\0')) &&
       ((cVar5 = FUN_0082a66b(), cVar5 != '\0' && (iVar12 = 0, 0 < local_18)))) {
      iVar6 = *(int *)(iVar6 + 8);
      do {
        iVar4 = local_18;
        iVar1 = iVar12 * 4;
        pfVar13 = local_a8 + iVar12;
        iVar12 = iVar12 + 1;
        *pfVar13 = *(float *)(iVar6 + iVar1) * 0.4 + *pfVar13;
      } while (iVar12 < iVar4);
    }
  }
  else if (((uint)piVar11[4] >> 4 & 1) == 0) {
    local_10 = (undefined4 *)0x3f666666;
  }
  else {
    local_10 = (undefined4 *)0x3ecccccd;
  }
  uVar9 = FUN_0082a601(&local_c,param_1);
  while (piVar10 = (int *)FUN_007f13a4(uVar9), piVar10 != (int *)0x0) {
    if (piVar10 != piVar11) {
      if (piVar10 == (int *)0xffffffdc) {
        iVar6 = 0;
      }
      else {
        iVar6 = piVar10[0xc];
      }
      if (((piVar10 != param_5) || (param_4 == '\0')) &&
         ((cVar5 = FUN_0082a66b(), cVar5 != '\0' && (iVar12 = 0, 0 < local_18)))) {
        iVar6 = *(int *)(iVar6 + 8);
        do {
          iVar4 = local_18;
          iVar1 = iVar12 * 4;
          pfVar13 = local_a8 + iVar12;
          iVar12 = iVar12 + 1;
          *pfVar13 = *(float *)(iVar6 + iVar1) * (float)local_10 + *pfVar13;
        } while (iVar12 < iVar4);
      }
    }
    uVar9 = FUN_0082a5de(&local_c,param_1);
  }
  puVar14 = (undefined4 *)0x0;
  if (local_78[2] != 0) {
    puVar2 = (undefined4 *)local_78[1];
    local_c = (int *)0x0;
    bVar3 = true;
    if (puVar2 != (undefined4 *)0x0) {
      puVar14 = (undefined4 *)*puVar2;
    }
    local_10 = puVar14;
    if (puVar14 != puVar2) {
      do {
        piVar11 = (int *)FUN_007f13a4(*(undefined4 *)local_10[2]);
        if (piVar11 != (int *)0x0) {
          piVar10 = piVar11 + 9;
          if (piVar10 == (int *)0x0) {
            param_5 = (int *)0x0;
          }
          else {
            param_5 = (int *)piVar11[0xc];
          }
          cVar5 = (**(code **)(*(int *)piVar11[8] + 0x68))();
          if (cVar5 == '\0') {
            uVar9 = FUN_00833ca3(param_1);
            iVar6 = FUN_007f13a4(uVar9);
            if ((undefined4 *)(iVar6 + 0x24) == (undefined4 *)0x0) goto LAB_008b93b8;
            piVar10 = *(int **)(iVar6 + 0x24);
          }
          else if (piVar10 == (int *)0x0) {
LAB_008b93b8:
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)*piVar10;
          }
          if ((param_5 != (int *)0x0) && (piVar10 != (int *)0x0)) {
            if (local_20 == 0) {
              bVar3 = false;
              uVar9 = (**(code **)(*piVar11 + 0x18))();
              puVar14 = (undefined4 *)thunk_FUN_0046e4f4(local_74,uVar9);
              local_34 = (int *)*puVar14;
              local_30 = (int *)puVar14[1];
              local_2c = puVar14[2];
              iVar6 = thunk_FUN_0042be2c();
              if ((iVar6 == 0) && (cVar5 = FUN_0085a82d(&local_34), cVar5 != '\0')) {
                local_5 = false;
                bVar3 = true;
                goto LAB_008b941a;
              }
LAB_008b945d:
              iVar6 = (**(code **)(*piVar10 + 0x3c))();
              if (local_a8[iVar6] != 0.0) goto LAB_008b94b3;
              iVar6 = *(int *)((int)param_5 + 8);
              if (local_6 == '\0') {
                fVar15 = (float10)*(float *)(iVar6 + local_24 * 4);
              }
              else {
                fVar15 = (float10)FUN_004ef93d(*(undefined4 *)(iVar6 + local_24 * 4),
                                               *(undefined4 *)(iVar6 + (int)local_1c * 4));
              }
              fVar16 = (float)fVar15;
              piVar11 = local_c;
LAB_008b94a8:
              fVar15 = (float10)FUN_004ef93d(piVar11,fVar16);
            }
            else {
LAB_008b941a:
              if ((!bVar3) || (iVar6 = (**(code **)(*piVar10 + 0x3c))(), 0.0 <= local_a8[iVar6]))
              goto LAB_008b945d;
              iVar6 = *(int *)((int)param_5 + 8);
              local_12 = '\x01';
              if (local_6 != '\0') {
                fVar16 = *(float *)(iVar6 + (int)local_1c * 4);
                piVar11 = *(int **)(iVar6 + local_24 * 4);
                goto LAB_008b94a8;
              }
              fVar15 = (float10)*(float *)(iVar6 + local_24 * 4);
            }
            local_c = (int *)(float)fVar15;
          }
        }
LAB_008b94b3:
        local_10 = (undefined4 *)*local_10;
      } while (local_10 != (undefined4 *)local_78[1]);
    }
    if (local_5 != false) {
LAB_008b94cd:
      return (float10)0.0;
    }
    if (local_12 != '\0') {
      return -(float10)(float)local_c;
    }
    goto LAB_008b966b;
  }
  if (local_20 != 0) goto LAB_008b966b;
  if (piVar11 == (int *)0xffffffdc) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)piVar11[0xd];
  }
  if (piVar11 == (int *)0x0) goto LAB_008b94cd;
  _param_4 = (undefined4 *)0x0;
  uVar9 = (**(code **)(*piVar11 + 0x1c))();
  FUN_008587a0(uVar9);
  for (piVar11 = local_34; piVar11 != local_30; piVar11 = piVar11 + 1) {
    if (*piVar11 != 0) {
      fVar15 = (float10)FUN_004ef93d(_param_4,*(undefined4 *)(*(int *)(*piVar11 + 0xc) + 0x1c));
      _param_4 = (undefined4 *)(float)fVar15;
    }
  }
  FUN_00858765();
  FUN_004daa00(0);
  piVar11 = local_6c;
  (**(code **)(*DAT_00d35248 + 0x24))(local_54,local_6c,_param_4);
  if ((local_50 == (undefined4 *)0x0) || ((int)local_4c - (int)local_50 >> 2 == 0)) {
    piVar10 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(param_1);
    iVar6 = *piVar10;
    uVar9 = (**(code **)(*piVar11 + 0xdc))();
    iVar6 = (**(code **)(iVar6 + 0x7c))(uVar9);
    if (iVar6 == -1) {
      iVar12 = *piVar10;
      uVar9 = (**(code **)(*piVar11 + 0xdc))();
      iVar12 = (**(code **)(iVar12 + 0x78))(uVar9);
      if (iVar12 == -1) goto LAB_008b9751;
    }
    else {
LAB_008b9751:
      FUN_007ff5c1(iVar6);
      piVar11 = (int *)FUN_00800727(iVar6);
      if (piVar11 != (int *)0x0) {
        pfVar13 = (float *)(**(code **)(*piVar11 + 8))(param_1);
        local_68 = *pfVar13;
        local_64 = pfVar13[1];
        local_34 = (int *)0x0;
        piVar10 = (int *)piVar11[0x49];
        local_30 = (int *)0x0;
        local_2c = 0;
        for (; piVar10 != (int *)piVar11[0x4a]; piVar10 = piVar10 + 1) {
          if (((int *)*piVar10)[(int)param_1 + 0x1c] != 0) {
            pfVar13 = (float *)(**(code **)(*(int *)*piVar10 + 8))(param_1);
            local_7c = *pfVar13 - local_68;
            local_78 = (int *)(pfVar13[1] - local_64);
            local_70 = local_7c;
            local_6c = local_78;
            FUN_0084704e();
            iVar6 = thunk_FUN_0042be2c();
            if ((iVar6 == 0) && (cVar5 = FUN_0085a82d(&local_34), cVar5 != '\0')) {
              local_5 = false;
            }
          }
        }
      }
    }
    if (local_5 == false) {
      FUN_004dd382();
      return (float10)5.0;
    }
  }
  else {
    for (_param_4 = local_50; _param_4 != local_4c; _param_4 = _param_4 + 1) {
      piVar11 = (int *)FUN_007f13a4(*_param_4);
      if (piVar11 != (int *)0x0) {
        piVar10 = piVar11 + 9;
        if (piVar10 == (int *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = piVar11[0xc];
        }
        cVar5 = (**(code **)(*(int *)piVar11[8] + 0x68))();
        if (cVar5 == '\0') {
          uVar9 = FUN_00833ca3(param_1);
          iVar12 = FUN_007f13a4(uVar9);
          if ((undefined4 *)(iVar12 + 0x24) == (undefined4 *)0x0) goto LAB_008b95f6;
          piVar10 = *(int **)(iVar12 + 0x24);
        }
        else if (piVar10 == (int *)0x0) {
LAB_008b95f6:
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = (int *)*piVar10;
        }
        if ((iVar6 != 0) && (piVar10 != (int *)0x0)) {
          uVar9 = (**(code **)(*piVar11 + 0x18))();
          puVar14 = (undefined4 *)thunk_FUN_0046e4f4(local_80,uVar9);
          local_34 = (int *)*puVar14;
          local_30 = (int *)puVar14[1];
          local_2c = puVar14[2];
          iVar6 = thunk_FUN_0042be2c();
          if ((iVar6 != 0) ||
             ((cVar5 = FUN_0085a82d(&local_34), cVar5 == '\0' ||
              (iVar6 = (**(code **)(*piVar10 + 0x3c))(), 0.0 <= local_a8[iVar6])))) {
            (**(code **)(*piVar10 + 0x3c))();
          }
        }
      }
    }
  }
  FUN_004dd382();
LAB_008b966b:
  _param_4 = (undefined4 *)0x0;
  param_1 = 0.0;
  if (0 < local_18) {
    iVar12 = (int)local_a8 - (int)param_3;
    iVar6 = local_18;
    do {
      fVar16 = *(float *)(iVar12 + (int)param_3);
      fVar16 = fVar16 * fVar16;
      fVar15 = (float10)FUN_004ef93d(param_1,fVar16);
      param_1 = (float)fVar15;
      if (0.0 < *param_3) {
        fVar15 = (float10)FUN_004ef93d(_param_4,fVar16);
        _param_4 = (undefined4 *)(float)fVar15;
      }
      param_3 = param_3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (0.0 < (float)_param_4) {
      if (local_6 == '\0') {
        return (float10)(float)_param_4 - (float10)*(float *)(param_2 + local_24 * 4);
      }
      fVar15 = (float10)FUN_004ef93d(*(undefined4 *)(param_2 + local_24 * 4),
                                     *(undefined4 *)(param_2 + (int)local_1c * 4));
      return (float10)(float)_param_4 - fVar15;
    }
  }
  return (float10)param_1 * (float10)0.5;
}


