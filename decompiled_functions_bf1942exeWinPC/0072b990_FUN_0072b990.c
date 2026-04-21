// Function: FUN_0072b990
// Address: 0072b990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0072b990(void)

{
  int *piVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  float *pfVar6;
  uint uVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int *piVar9;
  int unaff_EBX;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  char *pcVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar16;
  float fVar17;
  char *pcVar18;
  int *piStack_3f4;
  int *piStack_3d8;
  int *piStack_3d4;
  undefined **appuStack_3cc [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c4 [28];
  undefined **appuStack_3a8 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3a0 [32];
  int *piStack_380;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_370 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_358 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_354 [24];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_33c [4];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_338 [124];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2a0 [28];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_284 [4];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_280 [120];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_208 [8];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_200 [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_180 [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_100 [124];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [4];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_80 [128];
  
  FUN_00722910();
  piVar13 = DAT_00a89778;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_0095f8d4 + 0x7c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_370,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (abStack_370,"AI/StrategicAreas.con");
  iVar4 = (**(code **)(*piVar13 + 0x54))();
  FUN_00583840();
  cVar2 = FUN_00583a20(abStack_370,0,2,0);
  if (cVar2 == '\0') {
    FUN_00583850();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_370);
    return 0;
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_280,2)
  ;
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_338,2)
  ;
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80,2);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_180,2)
  ;
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_200,2)
  ;
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100,2)
  ;
  if (0 < iVar4) {
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_180,
                    "rem *** Create vehicle groups ***\n\n");
    iVar12 = 0;
    if (0 < iVar4) {
      do {
        pcVar18 = "\n";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar13 + 0x60))(iVar12);
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_180,
                                 "aiSettings.createVehicleGroup ");
        pbVar5 = std::operator<<(pbVar5,pbVar3);
        std::operator<<(pbVar5,pcVar18);
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar4);
    }
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_180,"\n");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_200,
                    "rem * add vehicles to the groups *\n\n");
    iVar12 = 0;
    iVar4 = (**(code **)(*piVar13 + 0x48))();
    if (0 < iVar4) {
      do {
        iVar4 = *piVar13;
        pcVar18 = (char *)(**(code **)(iVar4 + 0x5c))(iVar12,&DAT_008c529c);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(iVar4 + 0x60))();
        pcVar15 = " ";
        iVar4 = iVar12;
        pbVar5 = std::operator<<(abStack_208,"aiSettings.addVehicleToVehicleGroup ");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
        pbVar5 = std::operator<<(pbVar5,pcVar15);
        pbVar5 = std::operator<<(pbVar5,pbVar3);
        std::operator<<(pbVar5,pcVar18);
        iVar12 = iVar12 + 1;
        iVar4 = (**(code **)(*piVar13 + 0x48))();
      } while (iVar12 < iVar4);
    }
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_200,"\n\n");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_100,
                    "rem *** Create categories ***\n\n");
    iVar12 = 0;
    iVar4 = FUN_00722a40();
    if (0 < iVar4) {
      do {
        pcVar18 = "\n";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_007230e0(iVar12);
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_100,
                                 "aiStrategicArea.createNewCategory ");
        pbVar5 = std::operator<<(pbVar5,pbVar3);
        std::operator<<(pbVar5,pcVar18);
        iVar12 = iVar12 + 1;
        iVar4 = FUN_00722a40();
      } while (iVar12 < iVar4);
    }
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_100,"\n");
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_280,
                  "rem *** Create strategic areas ***\n");
  iVar4 = FUN_005ad0f0();
  piStack_3f4 = (int *)**(int **)(iVar4 + 4);
  iVar4 = FUN_005ad0f0();
  if (piStack_3f4 != *(int **)(iVar4 + 4)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_354,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piStack_3f4 + 3));
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_280,
                      "aiStrategicArea.create ");
      pcVar18 = " ";
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_280,
                               abStack_354);
      std::operator<<(pbVar5,pcVar18);
      iVar4 = piStack_3f4[10];
      cVar2 = '/';
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_280,
                          *(float *)(iVar4 + 0x114));
      std::operator<<(pbVar5,cVar2);
      pcVar18 = " ";
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_280,
                          *(float *)(iVar4 + 0x118));
      std::operator<<(pbVar5,pcVar18);
      pfVar6 = (float *)(**(code **)(*(int *)piStack_3f4[10] + 8))(1);
      cVar2 = '/';
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (abStack_284,*pfVar6);
      std::operator<<(pbVar5,cVar2);
      pcVar18 = " ";
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (abStack_284,pfVar6[1]);
      std::operator<<(pbVar5,pcVar18);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                (abStack_284,*(float *)(piStack_3f4[10] + 0x94));
      iVar4 = FUN_00722a40();
      pcVar18 = "\n\n";
      if (iVar4 < 1) {
        pbVar5 = abStack_284;
      }
      else {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_007230e0(*(undefined4 *)(piStack_3f4[10] + 0xf8));
        pbVar5 = std::operator<<(abStack_284," ");
        pbVar5 = std::operator<<(pbVar5,pbVar3);
      }
      std::operator<<(pbVar5,pcVar18);
      pcVar18 = "\n";
      pbVar3 = abStack_358;
      pbVar5 = std::operator<<(abStack_33c,"aiStrategicArea.setActive ");
      pbVar5 = std::operator<<(pbVar5,pbVar3);
      std::operator<<(pbVar5,pcVar18);
      piVar13 = DAT_00a89778;
      iVar4 = (**(code **)(*DAT_00a89778 + 0x54))();
      uVar7 = FUN_0045f320();
      if ((uVar7 != 0xffffffff) && (iVar12 = 0, 0 < iVar4)) {
        do {
          if ((uVar7 & 1 << ((byte)iVar12 & 0x1f)) != 0) {
            pcVar18 = "\n";
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*piVar13 + 0x60))(iVar12);
            pbVar5 = std::operator<<(abStack_33c,"AIStrategicArea.addAllowedVehicleGroup ");
            pbVar5 = std::operator<<(pbVar5,pbVar3);
            std::operator<<(pbVar5,pcVar18);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar4);
      }
      uVar7 = FUN_007407b0();
      iVar4 = (**(code **)(*piVar13 + 0x48))();
      if ((uVar7 != 0) && (iVar12 = 0, 0 < iVar4)) {
        do {
          if ((uVar7 & 1 << ((byte)iVar12 & 0x1f)) != 0) {
            pcVar18 = "\n";
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*piVar13 + 0x50))(iVar12);
            pbVar5 = std::operator<<(abStack_33c,"AIStrategicArea.addExpelledUnit ");
            pbVar5 = std::operator<<(pbVar5,pbVar3);
            std::operator<<(pbVar5,pcVar18);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar4);
      }
      iVar4 = (**(code **)(*piVar13 + 0x48))();
      iVar12 = 0;
      if (0 < iVar4) {
        do {
          cVar2 = FUN_0073c420(iVar12);
          if (cVar2 != '\0') {
            pcVar18 = "\n";
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*piVar13 + 0x50))(iVar12);
            pbVar5 = std::operator<<(abStack_33c,"AIStrategicArea.addLandingZoneUnit ");
            pbVar5 = std::operator<<(pbVar5,pbVar3);
            std::operator<<(pbVar5,pcVar18);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar4);
      }
      iVar12 = FUN_005a1f00();
      if (*(int *)(iVar12 + 4) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(int *)(iVar12 + 8) - *(int *)(iVar12 + 4) >> 2;
      }
      piStack_3d8 = (int *)0x0;
      piStack_3d4 = (int *)0x0;
      piVar13 = piStack_3d8;
      if (uVar7 != 0) {
        if (uVar7 < 0x40000000) {
          piStack_3d8 = (int *)FUN_0045baf0(uVar7 * 4);
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_2a0,"vector<T> too long");
          std::exception::exception((exception *)appuStack_3cc,"unknown");
          appuStack_3cc[0] = &PTR_FUN_008c37ac;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_3c4,abStack_2a0);
          appuStack_3cc[0] = &PTR_FUN_008c37c0;
          std::exception::_Raise((exception *)appuStack_3cc);
          appuStack_3cc[0] = &PTR_FUN_008c37ac;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c4)
          ;
          std::exception::~exception((exception *)appuStack_3cc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2a0)
          ;
        }
        piVar10 = *(int **)(iVar12 + 8);
        piStack_3d4 = piStack_3d8;
        for (piVar11 = *(int **)(iVar12 + 4); piVar13 = piStack_3d8, piVar11 != piVar10;
            piVar11 = piVar11 + 1) {
          if (piStack_3d4 != (int *)0x0) {
            *piStack_3d4 = *piVar11;
          }
          piStack_3d4 = piStack_3d4 + 1;
        }
      }
      for (; piVar13 != piStack_3d4; piVar13 = piVar13 + 1) {
        iVar12 = *piVar13;
        if (iVar12 != 0) {
          pfVar6 = (float *)FUN_00406a20();
          pcVar18 = " ";
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iVar12 + 0x14);
          pbVar16 = pbVar3;
          pbVar5 = std::operator<<(abStack_84,"AILandingZone.createLandingZone ");
          pbVar5 = std::operator<<(pbVar5,pbVar16);
          pbVar5 = std::operator<<(pbVar5,pcVar18);
          cVar2 = '/';
          pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar5,*pfVar6);
          std::operator<<(pbVar8,cVar2);
          pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar5,pfVar6[1]);
          pfVar6 = (float *)FUN_005b7b30();
          pbVar5 = std::operator<<(pbVar5," ");
          cVar2 = '/';
          pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar5,*pfVar6);
          std::operator<<(pbVar8,cVar2);
          pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar5,pfVar6[1]);
          pcVar18 = "\n\n";
          FUN_0040fab0();
          std::operator<<(pbVar5," ");
          pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_007343a0();
          std::operator<<(pbVar5,pcVar18);
          pcVar18 = "\n";
          pbVar5 = std::operator<<(abStack_33c,"AIStrategicArea.attachLandingZone ");
          pbVar5 = std::operator<<(pbVar5,pbVar3);
          std::operator<<(pbVar5,pcVar18);
        }
      }
      if (((piStack_3d8 != (int *)0x0) && ((int)piStack_3d4 - (int)piStack_3d8 >> 2 != 0)) &&
         (iVar4 < 1)) {
        pcVar18 = "\n";
        pbVar5 = std::operator<<(abStack_33c,"AIStrategicArea.addLandingZoneUnit LandingCraft");
        std::operator<<(pbVar5,pcVar18);
      }
      iVar4 = *(int *)(unaff_EBX + 0x28);
      if (*(int *)(iVar4 + 0x124) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(int *)(iVar4 + 0x128) - *(int *)(iVar4 + 0x124) >> 2;
      }
      piVar10 = (int *)0x0;
      piVar13 = (int *)0x0;
      piStack_380 = (int *)0x0;
      piVar11 = piVar10;
      if (uVar7 != 0) {
        if (uVar7 < 0x40000000) {
          piVar10 = (int *)FUN_0045baf0(uVar7 * 4);
          piStack_380 = piVar10;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_2bc,"vector<T> too long");
          std::exception::exception((exception *)appuStack_3a8,"unknown");
          appuStack_3a8[0] = &PTR_FUN_008c37ac;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_3a0,abStack_2bc);
          appuStack_3a8[0] = &PTR_FUN_008c37c0;
          std::exception::_Raise((exception *)appuStack_3a8);
          appuStack_3a8[0] = &PTR_FUN_008c37ac;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3a0)
          ;
          std::exception::~exception((exception *)appuStack_3a8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2bc)
          ;
        }
        piVar1 = *(int **)(iVar4 + 0x128);
        piVar13 = piVar10;
        for (piVar9 = *(int **)(iVar4 + 0x124); piVar11 = piVar10, piVar9 != piVar1;
            piVar9 = piVar9 + 1) {
          if (piVar13 != (int *)0x0) {
            *piVar13 = *piVar9;
          }
          piVar13 = piVar13 + 1;
        }
      }
      for (; piVar10 != piVar13; piVar10 = piVar10 + 1) {
        pcVar18 = "\n";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*piVar10 + 0x140);
        pbVar5 = std::operator<<(abStack_33c,"AIStrategicArea.addNeighbour ");
        pbVar5 = std::operator<<(pbVar5,pbVar3);
        std::operator<<(pbVar5,pcVar18);
      }
      uVar7 = (**(code **)(**(int **)(unaff_EBX + 0x28) + 0x38))();
      uVar14 = 1;
      do {
        if ((uVar7 & 1 << ((byte)uVar14 & 0x1f)) != 0) {
          pcVar18 = "\n";
          std::operator<<(abStack_33c,"aiStrategicArea.addObjectTypeFlag ");
          pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00732410();
          std::operator<<(pbVar5,pcVar18);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < 0x15);
      uVar7 = 0;
      iVar4 = (**(code **)(*DAT_00a89cd8 + 4))();
      if (iVar4 != 0) {
        do {
          cVar2 = (**(code **)(*DAT_00a89cd8 + 0x10))(uVar7);
          piVar13 = DAT_00a89cd8;
          if (cVar2 != '\0') {
            pcVar18 = (char *)0x1;
            pfVar6 = (float *)(**(code **)(**(int **)(unaff_EBX + 0x28) + 0x10))(uVar7);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*piVar13 + 0x18))(uVar7,&DAT_008c391c);
            pbVar5 = std::operator<<(abStack_33c,"AIStrategicArea.setOrderPosition ");
            pbVar5 = std::operator<<(pbVar5,pbVar3);
            pbVar5 = std::operator<<(pbVar5,pcVar18);
            cVar2 = '/';
            pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar5,*pfVar6);
            std::operator<<(pbVar8,cVar2);
            pcVar18 = "\n";
            pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar5,pfVar6[1]);
            std::operator<<(pbVar5,pcVar18);
            piVar11 = piStack_380;
          }
          uVar7 = uVar7 + 1;
          uVar14 = (**(code **)(*DAT_00a89cd8 + 4))();
        } while (uVar7 < uVar14);
      }
      pcVar18 = "\n";
      iVar4 = FUN_007405e0();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_338,
                               "aiStrategicArea.setSide ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
      std::operator<<(pbVar5,pcVar18);
      iVar4 = piStack_3f4[10];
      if ((float)_DAT_008feb38 < ABS(*(float *)(iVar4 + 0x1c0) - *(float *)(iVar4 + 0x94))) {
        fVar17 = *(float *)(iVar4 + 0x1c0);
        pcVar18 = "\n";
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_338,
                                 "aiStrategicArea.vehicleSearchRadius ");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar17);
        std::operator<<(pbVar5,pcVar18);
      }
      if (*(char *)(piStack_3f4[10] + 0x18c) == '\0') {
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_338,
                        "aiStrategicArea.setTakeable 1 0\n");
      }
      if (*(char *)(piStack_3f4[10] + 0x18d) == '\0') {
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_338,
                        "aiStrategicArea.setTakeable 2 0\n");
      }
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_338,"\n");
      if (piVar11 != (int *)0x0) {
        FUN_0045bb60(piVar11);
      }
      if (piStack_3d4 != (int *)0x0) {
        FUN_0045bb60(piStack_3d4);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_354);
      if (*(char *)((int)piStack_3f4 + 0x2d) == '\0') {
        piVar13 = (int *)piStack_3f4[2];
        if (*(char *)((int)piVar13 + 0x2d) == '\0') {
          cVar2 = *(char *)(*piVar13 + 0x2d);
          piStack_3f4 = piVar13;
          piVar13 = (int *)*piVar13;
          while (cVar2 == '\0') {
            cVar2 = *(char *)(*piVar13 + 0x2d);
            piStack_3f4 = piVar13;
            piVar13 = (int *)*piVar13;
          }
        }
        else {
          cVar2 = *(char *)(piStack_3f4[1] + 0x2d);
          piVar10 = (int *)piStack_3f4[1];
          piVar13 = piStack_3f4;
          while ((piStack_3f4 = piVar10, cVar2 == '\0' && (piVar13 == (int *)piStack_3f4[2]))) {
            cVar2 = *(char *)(piStack_3f4[1] + 0x2d);
            piVar10 = (int *)piStack_3f4[1];
            piVar13 = piStack_3f4;
          }
        }
      }
      iVar4 = FUN_005ad0f0();
    } while (piStack_3f4 != *(int **)(iVar4 + 4));
  }
  FUN_005838d0(abStack_180);
  FUN_005838d0(abStack_200);
  FUN_005838d0(abStack_100);
  FUN_005838d0(abStack_280);
  FUN_005838d0(abStack_80);
  FUN_005838d0(abStack_338);
  FUN_00583870();
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_100);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_200);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_180);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_80);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_338);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_280);
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_370);
  return 1;
}


