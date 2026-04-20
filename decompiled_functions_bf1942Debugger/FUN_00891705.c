/*
 * Program: BF1942_r.exe
 * Function: FUN_00891705
 * Entry: 00891705
 * Naming: address-based
 */


void FUN_00891705(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int in_ECX;
  int *piVar10;
  float10 fVar11;
  void *pvVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  float local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  float local_18;
  int local_14;
  float local_10;
  int *local_c;
  int local_8;
  
  local_14 = 0;
  local_34 = DAT_00d349e0;
  local_24 = DAT_00d34a3c;
  FUN_007ff5c1();
  iVar2 = FUN_007ff5c7();
  piVar10 = *(int **)(iVar2 + 4);
  local_30 = iVar2;
LAB_00891d91:
  if (piVar10 == *(int **)(iVar2 + 8)) {
    return;
  }
  local_1c = FUN_00830e8d(*(undefined4 *)(in_ECX + 0x214));
  iVar3 = (**(code **)(*(int *)*piVar10 + 4))();
  if (iVar3 == 0) {
    local_10 = (float)(*piVar10 + 0x130);
    local_14 = **(int **)(local_1c + 4);
LAB_00891a52:
    do {
      if (local_14 == *(int *)(local_1c + 4)) goto code_r0x00891a5b;
      piVar8 = (int *)(**(code **)(*local_24 + 0x18))(*(undefined4 *)(local_14 + 0xc));
      if (piVar8 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_d8,"bot != 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_f4,"AIStrategic\\SAI.cpp");
        iVar2 = FUN_006018db(3,local_f4,0xb82,local_d8);
        pcVar13 = " is not a valid bot.";
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                            *(int *)(local_14 + 0xc));
        std::operator<<(pbVar4,pcVar13);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
      }
      uVar5 = (**(code **)(*piVar8 + 0xcc))();
      local_2c = (int *)FUN_007f13a4(uVar5);
      if (local_2c != (int *)0x0) {
        if (local_2c == (int *)0xffffffdc) {
          iVar2 = 0;
        }
        else {
          iVar2 = local_2c[0xc];
        }
        if (iVar2 != 0) {
          local_8 = FUN_0082a654();
          local_c = (int *)(**(code **)(*local_34 + 0x5c))(local_8);
          cVar1 = FUN_00830f22(local_c);
          if (cVar1 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_68,"(*objectsIter)->isAllowedVehicleGroup(vehicleGroup)");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_bc,"AIStrategic\\SAI.cpp");
            iVar2 = FUN_006018db(3,local_bc,0xb97,local_68);
            pcVar13 = " for v: ";
            pvVar12 = (void *)*piVar10;
            piVar8 = local_c;
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar2 + 0x40),"Strategic area ");
            pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar4,pvVar12);
            pbVar4 = std::operator<<(pbVar4,pcVar13);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,(int)piVar8);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
          }
          piVar8 = (int *)*piVar10;
          local_20 = piVar8;
          puVar6 = (undefined4 *)(**(code **)(*local_2c + 0x18))();
          local_38 = puVar6[2];
          local_3c = puVar6[1];
          local_40 = *puVar6;
          fVar11 = (float10)(**(code **)(*piVar8 + 0x58))(&local_40,*(undefined4 *)(in_ECX + 0x214))
          ;
          local_28 = (float)fVar11;
          for (puVar6 = *(undefined4 **)((int)local_10 + 4); piVar8 = local_20,
              puVar6 != *(undefined4 **)((int)local_10 + 8); puVar6 = puVar6 + 1) {
            cVar1 = FUN_00830f22(local_c);
            if ((((cVar1 != '\0') && (cVar1 = FUN_00830f6e(local_8), cVar1 == '\0')) &&
                (iVar2 = (**(code **)(*(int *)*puVar6 + 4))(), iVar2 == 0)) &&
               (cVar1 = FUN_0082ab08(local_8), cVar1 == '\0')) {
              puVar7 = (undefined4 *)(**(code **)(*local_2c + 0x18))();
              local_44 = puVar7[2];
              local_48 = puVar7[1];
              local_4c = *puVar7;
              fVar11 = (float10)(**(code **)(*(int *)*puVar6 + 0x58))
                                          (&local_4c,*(undefined4 *)(in_ECX + 0x214));
              if ((float10)local_28 < fVar11) {
                local_20 = (int *)*puVar6;
                local_28 = (float)fVar11;
              }
            }
          }
          if (local_20 != (int *)*piVar10) {
            if (*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(local_14 + 0xc) * 4) == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a0,"m_bots[*presentIter] != 0");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_84,"AIStrategic\\SAI.cpp");
              iVar2 = FUN_006018db(3,local_84,0xbc1,local_a0);
              pcVar13 = " is an unregistrered bot.";
              pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 ((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar2 + 0x40),*(int *)(local_14 + 0xc));
              std::operator<<(pbVar4,pcVar13);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_84);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a0);
            }
            FUN_008907a3(&local_14,*piVar10,piVar8,in_ECX);
            goto LAB_00891a52;
          }
        }
      }
      FUN_006183d8();
    } while( true );
  }
  goto LAB_00891d8e;
code_r0x00891a5b:
  iVar2 = FUN_00830e7f(*(undefined4 *)(in_ECX + 0x214));
  local_20 = (int *)iVar2;
  fVar11 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  local_10 = (float)fVar11;
  local_8 = **(int **)(iVar2 + 4);
  if ((int *)local_8 != *(int **)(iVar2 + 4)) {
    do {
      piVar8 = (int *)(**(code **)(*local_24 + 0x18))(*(undefined4 *)(local_8 + 0xc));
      local_c = piVar8;
      (**(code **)(*piVar8 + 0xb0))();
      piVar9 = (int *)FUN_008336a4();
      local_1c = (**(code **)(*piVar9 + 0x54))(*(undefined4 *)(in_ECX + 0x214));
      iVar2 = (**(code **)(*piVar8 + 0xcc))();
      piVar8 = local_c;
      local_18 = 35.0;
      if (iVar2 == local_1c) {
        local_18 = 20.0;
      }
      iVar2 = (**(code **)(*local_c + 0x3c))();
      if (*(char *)(iVar2 + 5) != '\0') {
        piVar8 = (int *)(**(code **)(*piVar8 + 0x3c))();
        iVar3 = (**(code **)(*piVar8 + 0xc))();
        iVar2 = local_8;
        if (((iVar3 == 1) &&
            (local_18 <
             local_10 -
             *(float *)(*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(local_8 + 0xc) * 4) + 0x14))) &&
           ((iVar3 = (**(code **)(*local_c + 0x84))(), *(uint *)(iVar3 + 8) < 2 &&
            (cVar1 = FUN_008314ac(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(in_ECX + 0x214)),
            cVar1 != '\0')))) {
          (**(code **)(*(int *)*piVar10 + 0x5c))
                    (*(undefined4 *)(in_ECX + 0x214),*(undefined4 *)(iVar2 + 0xc));
          *(float *)(*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(iVar2 + 0xc) * 4) + 0x14) =
               local_10;
        }
      }
      FUN_006183d8();
    } while (local_8 != *(int *)((int)local_20 + 4));
  }
  local_20 = (int *)FUN_00830e63(*(undefined4 *)(in_ECX + 0x214));
  local_8 = **(int **)((int)local_20 + 4);
  if ((int *)local_8 != *(int **)((int)local_20 + 4)) {
    do {
      piVar8 = (int *)(**(code **)(*local_24 + 0x18))(*(undefined4 *)(local_8 + 0xc));
      local_c = piVar8;
      (**(code **)(*piVar8 + 0xb0))();
      piVar9 = (int *)FUN_008336a4();
      local_1c = (**(code **)(*piVar9 + 0x54))(*(undefined4 *)(in_ECX + 0x214));
      iVar2 = (**(code **)(*piVar8 + 0xcc))();
      piVar8 = local_c;
      local_18 = 35.0;
      if (iVar2 == local_1c) {
        local_18 = 20.0;
      }
      iVar2 = (**(code **)(*local_c + 0x3c))();
      if (*(char *)(iVar2 + 5) != '\0') {
        piVar8 = (int *)(**(code **)(*piVar8 + 0x3c))();
        iVar3 = (**(code **)(*piVar8 + 0xc))();
        iVar2 = local_8;
        if (((iVar3 == 1) &&
            (local_18 <
             local_10 -
             *(float *)(*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(local_8 + 0xc) * 4) + 0x14))) &&
           ((iVar3 = (**(code **)(*local_c + 0x84))(), *(uint *)(iVar3 + 8) < 2 &&
            (cVar1 = FUN_008314ac(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(in_ECX + 0x214)),
            cVar1 != '\0')))) {
          (**(code **)(*(int *)*piVar10 + 0x5c))
                    (*(undefined4 *)(in_ECX + 0x214),*(undefined4 *)(iVar2 + 0xc));
          *(float *)(*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(iVar2 + 0xc) * 4) + 0x14) =
               local_10;
        }
      }
      FUN_006183d8();
    } while (local_8 != *(int *)((int)local_20 + 4));
  }
  local_20 = (int *)FUN_00830e71(*(undefined4 *)(in_ECX + 0x214));
  local_8 = *(int *)local_20[1];
  iVar2 = local_30;
  if ((int *)local_8 != (int *)local_20[1]) {
    do {
      piVar8 = (int *)(**(code **)(*local_24 + 0x18))(*(undefined4 *)(local_8 + 0xc));
      local_c = piVar8;
      (**(code **)(*piVar8 + 0xb0))();
      piVar9 = (int *)FUN_008336a4();
      local_1c = (**(code **)(*piVar9 + 0x54))(*(undefined4 *)(in_ECX + 0x214));
      iVar2 = (**(code **)(*piVar8 + 0xcc))();
      piVar8 = local_c;
      local_18 = 35.0;
      if (iVar2 == local_1c) {
        local_18 = 20.0;
      }
      iVar2 = (**(code **)(*local_c + 0x3c))();
      if (*(char *)(iVar2 + 5) != '\0') {
        piVar8 = (int *)(**(code **)(*piVar8 + 0x3c))();
        iVar3 = (**(code **)(*piVar8 + 0xc))();
        iVar2 = local_8;
        if ((((iVar3 == 1) &&
             (local_18 <
              local_10 -
              *(float *)(*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(local_8 + 0xc) * 4) + 0x14)))
            && (iVar3 = (**(code **)(*local_c + 0x84))(), *(uint *)(iVar3 + 8) < 2)) &&
           (cVar1 = FUN_008314ac(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(in_ECX + 0x214)),
           cVar1 != '\0')) {
          (**(code **)(*(int *)*piVar10 + 0x5c))
                    (*(undefined4 *)(in_ECX + 0x214),*(undefined4 *)(iVar2 + 0xc));
          *(float *)(*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(iVar2 + 0xc) * 4) + 0x14) =
               local_10;
        }
      }
      FUN_006183d8();
      iVar2 = local_30;
    } while (local_8 != local_20[1]);
  }
LAB_00891d8e:
  piVar10 = piVar10 + 1;
  goto LAB_00891d91;
}


