/*
 * Program: BF1942_r.exe
 * Function: FUN_00815eb7
 * Entry: 00815eb7
 * Naming: address-based
 */


undefined1 FUN_00815eb7(void)

{
  int *piVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  float10 fVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  float fVar16;
  char *pcVar17;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_37c [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_2fc [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_27c [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_1fc [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_17c [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [32];
  int *local_40;
  int *local_3c;
  uint *local_30;
  uint *local_2c;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_10;
  uint *local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  local_20 = FUN_007ff5c1();
  piVar1 = DAT_00d349e0;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_00c06104 + 0x7c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_7c,"AI/StrategicAreas.con");
  local_18 = (**(code **)(*piVar1 + 0x54))();
  FUN_00604db6();
  cVar2 = FUN_00605358(local_7c,0,2,0);
  if (cVar2 == '\0') {
    uVar10 = 0;
  }
  else {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_17c,2)
    ;
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,2);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_37c,2)
    ;
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_27c,2)
    ;
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc,2)
    ;
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2fc,2)
    ;
    if (0 < local_18) {
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_27c,
                      "rem *** Create vehicle groups ***\n\n");
      local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
      if (0 < local_18) {
        do {
          pcVar17 = "\n";
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar1 + 0x60))(local_8);
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_27c,
                                   "aiSettings.createVehicleGroup ");
          pbVar4 = std::operator<<(pbVar4,pbVar3);
          std::operator<<(pbVar4,pcVar17);
          local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    ((int)local_8 + 1);
        } while ((int)local_8 < local_18);
      }
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_27c,"\n");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_1fc,
                      "rem * add vehicles to the groups *\n\n");
      local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
      iVar5 = (**(code **)(*piVar1 + 0x48))();
      if (0 < iVar5) {
        do {
          local_1c = *piVar1;
          pcVar17 = (char *)(**(code **)(local_1c + 0x5c))(local_8,&DAT_00af68a0);
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(local_1c + 0x60))();
          pcVar13 = " ";
          pbVar3 = local_8;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_1fc,
                                   "aiSettings.addVehicleToVehicleGroup ");
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,(int)pbVar3);
          pbVar4 = std::operator<<(pbVar4,pcVar13);
          pbVar4 = std::operator<<(pbVar4,pbVar6);
          std::operator<<(pbVar4,pcVar17);
          local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    ((int)local_8 + 1);
          iVar5 = (**(code **)(*piVar1 + 0x48))();
        } while ((int)local_8 < iVar5);
      }
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_1fc,"\n\n");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_2fc,
                      "rem *** Create categories ***\n\n");
      iVar11 = 0;
      iVar5 = FUN_007ffeba();
      if (0 < iVar5) {
        do {
          pcVar17 = "\n";
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_0080130c(iVar11);
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_2fc,
                                   "aiStrategicArea.createNewCategory ");
          pbVar4 = std::operator<<(pbVar4,pbVar3);
          std::operator<<(pbVar4,pcVar17);
          iVar11 = iVar11 + 1;
          iVar5 = FUN_007ffeba();
        } while (iVar11 < iVar5);
      }
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_2fc,"\n");
    }
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_17c,
                    "rem *** Create strategic areas ***\n");
    iVar5 = FUN_007ff63b();
    iVar5 = **(int **)(iVar5 + 4);
    local_18 = iVar5;
    iVar11 = FUN_007ff63b();
    while (iVar5 != *(int *)(iVar11 + 4)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar5 + 0xc));
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_17c,
                      "aiStrategicArea.create ");
      pcVar17 = " ";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_17c,
                               local_60);
      std::operator<<(pbVar4,pcVar17);
      pcVar17 = " ";
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
      std::operator<<(pbVar4,pcVar17);
      pcVar17 = (char *)0x1;
      (**(code **)(**(int **)(iVar5 + 0x28) + 8))(1,&DAT_00af4358);
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
      std::operator<<(pbVar4,pcVar17);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                ((basic_ostream<char,struct_std::char_traits<char>_> *)local_17c,
                 *(float *)(*(int *)(iVar5 + 0x28) + 0x94));
      iVar11 = FUN_007ffeba();
      pcVar17 = "\n\n";
      if (iVar11 < 1) {
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)local_17c;
      }
      else {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_0080130c(*(undefined4 *)(*(int *)(iVar5 + 0x28) + 0xf8));
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_17c," "
                                );
        pbVar4 = std::operator<<(pbVar4,pbVar3);
      }
      std::operator<<(pbVar4,pcVar17);
      pcVar17 = "\n";
      pbVar3 = local_60;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                               "aiStrategicArea.setActive ");
      pbVar4 = std::operator<<(pbVar4,pbVar3);
      std::operator<<(pbVar4,pcVar17);
      local_c = (uint *)DAT_00d349e0;
      local_10 = (**(code **)(*DAT_00d349e0 + 0x54))();
      local_1c = FUN_00830f1b();
      if ((local_1c != 0xffffffff) &&
         (local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0, 0 < (int)local_10)) {
        do {
          if ((local_1c & 1 << ((byte)local_8 & 0x1f)) != 0) {
            pcVar17 = "\n";
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*local_c + 0x60))(local_8);
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                     "AIStrategicArea.addAllowedVehicleGroup ");
            pbVar4 = std::operator<<(pbVar4,pbVar3);
            std::operator<<(pbVar4,pcVar17);
          }
          local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    ((int)local_8 + 1);
        } while ((int)local_8 < (int)local_10);
      }
      local_10 = FUN_00830f67();
      local_1c = (**(code **)(*local_c + 0x48))();
      if ((local_10 != 0) &&
         (local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0, 0 < (int)local_1c)) {
        do {
          if ((local_10 & 1 << ((byte)local_8 & 0x1f)) != 0) {
            pcVar17 = "\n";
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*local_c + 0x50))(local_8);
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                     "AIStrategicArea.addExpelledUnit ");
            pbVar4 = std::operator<<(pbVar4,pbVar3);
            std::operator<<(pbVar4,pcVar17);
          }
          local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    ((int)local_8 + 1);
        } while ((int)local_8 < (int)local_1c);
      }
      local_1c = (**(code **)(*local_c + 0x48))();
      local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
      if (0 < (int)local_1c) {
        do {
          cVar2 = FUN_0082ab08(local_8);
          if (cVar2 != '\0') {
            pcVar17 = "\n";
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*local_c + 0x50))(local_8);
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                     "AIStrategicArea.addLandingZoneUnit ");
            pbVar4 = std::operator<<(pbVar4,pbVar3);
            std::operator<<(pbVar4,pcVar17);
          }
          local_8 = local_8 + 1;
        } while ((int)local_8 < (int)local_1c);
      }
      uVar7 = FUN_0082aae4();
      FUN_00814f3e(uVar7);
      local_c = local_30;
      puVar8 = local_2c;
      if (local_30 != local_2c) {
        do {
          local_10 = *local_c;
          if (local_10 != 0) {
            local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(local_10 + 0x14);
            pcVar15 = "\n\n";
            local_24 = FUN_00831b13();
            pcVar14 = " ";
            FUN_00831b2c();
            pcVar13 = " ";
            local_10 = FUN_00831b29();
            pcVar17 = " ";
            pbVar3 = local_8;
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_37c
                                     ,"AILandingZone.createLandingZone ");
            pbVar4 = std::operator<<(pbVar4,pbVar3);
            std::operator<<(pbVar4,pcVar17);
            pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
            std::operator<<(pbVar4,pcVar13);
            pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
            std::operator<<(pbVar4,pcVar14);
            pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00821d39();
            std::operator<<(pbVar4,pcVar15);
            pcVar17 = "\n";
            pbVar3 = local_8;
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                     "AIStrategicArea.attachLandingZone ");
            pbVar4 = std::operator<<(pbVar4,pbVar3);
            std::operator<<(pbVar4,pcVar17);
            puVar8 = local_2c;
            iVar5 = local_18;
          }
          local_c = local_c + 1;
        } while (local_c != puVar8);
      }
      if (((local_30 != (uint *)0x0) && (local_24 = (int)puVar8 - (int)local_30 >> 2, local_24 != 0)
          ) && ((int)local_1c < 1)) {
        pcVar17 = "\n";
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                 "AIStrategicArea.addLandingZoneUnit LandingCraft");
        std::operator<<(pbVar4,pcVar17);
      }
      FUN_00802c16(*(int *)(iVar5 + 0x28) + 0x120);
      for (local_c = (uint *)local_40; local_c != (uint *)local_3c; local_c = local_c + 1) {
        pcVar17 = "\n";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*local_c + 0x140);
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                 "AIStrategicArea.addNeighbour ");
        pbVar4 = std::operator<<(pbVar4,pbVar3);
        std::operator<<(pbVar4,pcVar17);
      }
      local_24 = (**(code **)(**(int **)(iVar5 + 0x28) + 0x38))();
      local_c = (uint *)0x1;
      do {
        if ((local_24 & 1 << ((byte)local_c & 0x1f)) != 0) {
          pcVar17 = "\n";
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                          "aiStrategicArea.addObjectTypeFlag ");
          pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0081fc91();
          std::operator<<(pbVar4,pcVar17);
        }
        local_c = (uint *)((int)local_c + 1);
      } while (local_c < 0x15);
      local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
      iVar11 = (**(code **)(*DAT_00d34f40 + 4))();
      if (iVar11 != 0) {
        do {
          cVar2 = (**(code **)(*DAT_00d34f40 + 0x10))(local_8);
          piVar1 = DAT_00d34f40;
          if (cVar2 != '\0') {
            pcVar13 = "\n";
            pcVar17 = (char *)0x1;
            local_24 = (**(code **)(**(int **)(iVar5 + 0x28) + 0x10))(local_8);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*piVar1 + 0x18))(local_8,&DAT_00af4358);
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                     "AIStrategicArea.setOrderPosition ");
            pbVar4 = std::operator<<(pbVar4,pbVar3);
            std::operator<<(pbVar4,pcVar17);
            pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
            std::operator<<(pbVar4,pcVar13);
            iVar5 = local_18;
          }
          local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    ((int)local_8 + 1);
          uVar9 = (**(code **)(*DAT_00d34f40 + 4))();
        } while (local_8 < uVar9);
      }
      pcVar17 = "\n";
      iVar11 = FUN_00830dc7();
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                               "aiStrategicArea.setSide ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar11);
      std::operator<<(pbVar4,pcVar17);
      fVar12 = (float10)thunk_FUN_004273cc(*(float *)(*(int *)(iVar5 + 0x28) + 0x1c0) -
                                           *(float *)(*(int *)(iVar5 + 0x28) + 0x94));
      if ((float10)0.25 < fVar12) {
        fVar16 = *(float *)(*(int *)(iVar5 + 0x28) + 0x1c0);
        pcVar17 = "\n";
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                 "aiStrategicArea.vehicleSearchRadius ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar16);
        std::operator<<(pbVar4,pcVar17);
      }
      if (*(char *)(*(int *)(iVar5 + 0x28) + 0x18c) == '\0') {
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                        "aiStrategicArea.setTakeable 1 0\n");
      }
      if (*(char *)(*(int *)(iVar5 + 0x28) + 0x18d) == '\0') {
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                        "aiStrategicArea.setTakeable 2 0\n");
      }
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,"\n");
      FUN_008025a4();
      FUN_00813ffa();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      FUN_007ff80b();
      iVar11 = FUN_007ff63b();
      iVar5 = local_18;
    }
    FUN_0060506e(local_27c);
    FUN_0060506e(local_1fc);
    FUN_0060506e(local_2fc);
    FUN_0060506e(local_17c);
    FUN_0060506e(local_37c);
    FUN_0060506e(local_fc);
    thunk_FUN_00604d7c();
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_2fc);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_1fc);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_27c);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_37c);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_fc);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_17c);
    uVar10 = 1;
  }
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  return uVar10;
}


