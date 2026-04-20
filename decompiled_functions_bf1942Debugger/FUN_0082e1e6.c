/*
 * Program: BF1942_r.exe
 * Function: FUN_0082e1e6
 * Entry: 0082e1e6
 * Naming: address-based
 */


void FUN_0082e1e6(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  int *in_ECX;
  int *piVar11;
  int *piVar12;
  float10 fVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  float fVar17;
  char *pcVar18;
  undefined4 uVar19;
  char *pcVar20;
  undefined1 *puVar21;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  int *local_84;
  int *local_80;
  int local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  int local_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [12];
  undefined4 local_30;
  float fStack_2c;
  int iStack_28;
  int local_24;
  float local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_84 = in_ECX;
  local_48 = FUN_0082c01b();
  local_78 = 1.0;
  local_44 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = DAT_00d34f40;
  local_40 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_3);
  uVar2 = (**(code **)(*local_40 + 0xcc))();
  piVar3 = (int *)FUN_007f13a4(uVar2);
  if (piVar3 == (int *)0xffffffdc) {
    param_3._3_1_ = '\0';
  }
  else {
    param_3._3_1_ = (char)((uint)piVar3[0xb] >> 0x18);
  }
  local_80 = piVar3;
  if ((*(byte *)(piVar3 + 4) & 1) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_68,"info->isPhysical()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategicEntity\\AIStrategicArea.cpp");
    FUN_006018db(3,local_3c,0x6a5,local_68);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  }
  if (piVar3 + 9 == (int *)0x0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)piVar3[9];
  }
  fVar13 = (float10)(**(code **)(*piVar11 + 0x24))();
  local_20 = (float)(fVar13 + fVar13);
  local_10 = FUN_0082a68d();
  local_14 = FUN_0082a654();
  if (*(int *)(param_2 + 8) == 0) {
    cVar1 = FUN_0082ab08(local_14);
    if (cVar1 != '\0') {
      iVar4 = thunk_FUN_00494e6c(0x20);
      if (iVar4 != 0) {
        fVar17 = local_20;
        iVar4 = local_10;
        piVar11 = local_40;
        uVar2 = (**(code **)(*piVar3 + 0x18))(local_20,local_10,local_40);
        uVar2 = FUN_0082d05b(uVar2);
        FUN_008abee5(uVar2,fVar17,iVar4,piVar11);
      }
      param_1 = FUN_0082b2e4();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
      uVar2 = 0x6b1;
LAB_0082e6f5:
      iVar4 = in_ECX[0x3b];
      iVar8 = FUN_006018db(0,local_68,uVar2,local_3c);
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*(int *)piVar3[8] + 0x90))();
      pcVar20 = " ";
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x50);
      pcVar18 = " e ";
      pcVar16 = " v ";
      pcVar14 = "  ";
      iVar15 = local_10;
      iVar6 = local_14;
      pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40)
                                ,"Landing in ");
      pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar4);
      pbVar10 = std::operator<<(pbVar10,pcVar14);
      pbVar10 = std::operator<<(pbVar10,pbVar7);
      pbVar10 = std::operator<<(pbVar10,pcVar16);
      pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar15);
      pbVar10 = std::operator<<(pbVar10,pcVar18);
      pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar6);
      pbVar10 = std::operator<<(pbVar10,pcVar20);
      std::operator<<(pbVar10,pbVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      goto LAB_0082f001;
    }
    (**(code **)(*in_ECX + 8))(param_1);
    FUN_008310e0(param_1,0x3f4ccccd,&local_c);
    cVar1 = FUN_0082d088(&local_c);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"this->isInside(randomizedPos)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
      FUN_006018db(3,local_68,0x6b9,local_3c);
      FUN_005518fe();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    param_2 = 0;
    do {
      cVar1 = (**(code **)(*local_1c + 0x84))(local_10,&local_c);
      if (cVar1 != '\0') goto LAB_0082e4c7;
      FUN_008310e0(param_1,0x3f4ccccd,&local_c);
      cVar1 = FUN_0082d088(&local_c);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"this->isInside(randomizedPos)");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
        FUN_006018db(3,local_68,0x6c0,local_3c);
        FUN_005518fe();
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      param_2 = param_2 + 1;
    } while (param_2 < 0x14);
    puVar5 = (undefined4 *)(**(code **)(*in_ECX + 0x10))(local_10,param_1);
    local_8 = puVar5[1];
    local_c = *puVar5;
LAB_0082e4c7:
    cVar1 = (**(code **)(*DAT_00d34f40 + 0x84))(local_10,&local_c);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"IAIPathfinding::getInstance()->isValidPosition(vehicle, randomizedPos)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
      iVar6 = FUN_006018db(3,local_68,0x6cb,local_3c);
      pcVar20 = " @ ";
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*(int *)piVar3[8] + 0x90))();
      pcVar18 = " ";
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x50);
      pcVar16 = " e ";
      pcVar14 = " v ";
      iVar4 = local_10;
      iVar15 = local_14;
      pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40)
                                ,"Area: ");
      pbVar10 = std::operator<<(pbVar10,pbVar9);
      pbVar10 = std::operator<<(pbVar10,pcVar14);
      pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar4);
      pbVar10 = std::operator<<(pbVar10,pcVar16);
      pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar15);
      pbVar10 = std::operator<<(pbVar10,pcVar18);
      pbVar10 = std::operator<<(pbVar10,pbVar7);
      std::operator<<(pbVar10,pcVar20);
      FUN_005518fe();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    iVar4 = local_8;
    fVar13 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(local_c,local_8);
    local_74 = local_c;
    local_6c = iVar4;
    local_70 = (float)(fVar13 + (float10)25.0);
    local_24 = in_ECX[0x3b];
    local_30 = local_c;
    iStack_28 = iVar4;
    fStack_2c = local_70;
    FUN_0082cafc(local_48,&local_30);
    fVar17 = (float)in_ECX[param_1 + 0x25];
LAB_0082e616:
    iVar4 = thunk_FUN_00494e6c(0x20);
    if (iVar4 != 0) {
      fVar17 = fVar17 * 0.25 + local_20;
LAB_0082e635:
      FUN_0087e996(fVar17,2,local_4c);
    }
  }
  else {
    piVar11 = *(int **)(param_2 + 4);
    if (*(int *)(param_2 + 8) == 1) {
      if (piVar11 == (int *)0x0) {
        param_3 = 0;
      }
      else {
        param_3 = *piVar11;
      }
      iVar4 = (**(code **)(**(int **)(param_3 + 8) + 4))();
      if (iVar4 == 0) {
        cVar1 = FUN_0082ab08(local_14);
      }
      else {
        cVar1 = '\0';
      }
      if (cVar1 != '\0') {
        iVar4 = thunk_FUN_00494e6c(0x20);
        if (iVar4 != 0) {
          fVar17 = local_20;
          iVar4 = local_10;
          piVar11 = local_40;
          uVar2 = (**(code **)(*piVar3 + 0x18))(local_20,local_10,local_40);
          uVar2 = FUN_0082d05b(uVar2);
          FUN_008abee5(uVar2,fVar17,iVar4,piVar11);
        }
        param_1 = FUN_0082b2e4();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
        uVar2 = 0x6e3;
        goto LAB_0082e6f5;
      }
      FUN_008310e0(param_1,0x3f4ccccd,&local_c);
      cVar1 = FUN_0082d088(&local_c);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"static_cast<AIStrategicArea*>(*chainIter)->isInside(randomizedPos)");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
        FUN_006018db(3,local_68,0x6e8,local_3c);
        FUN_005518fe();
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      local_18 = (int *)0x0;
      do {
        cVar1 = (**(code **)(*local_1c + 0x84))(local_10,&local_c);
        if (cVar1 != '\0') goto LAB_0082e90f;
        FUN_008310e0(param_1,0x3f4ccccd,&local_c);
        cVar1 = FUN_0082d088(&local_c);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"static_cast<AIStrategicArea*>(*chainIter)->isInside(randomizedPos)");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
          FUN_006018db(3,local_68,0x6ef,local_3c);
          FUN_005518fe();
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        }
        local_18 = (int *)((int)local_18 + 1);
      } while ((int)local_18 < 0x14);
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_3 + 8) + 0x10))(local_10,param_1);
      local_8 = puVar5[1];
      local_c = *puVar5;
LAB_0082e90f:
      cVar1 = (**(code **)(*DAT_00d34f40 + 0x84))(local_10,&local_c);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"IAIPathfinding::getInstance()->isValidPosition(vehicle, randomizedPos)"
                  );
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
        iVar6 = FUN_006018db(3,local_68,0x6f9,local_3c);
        pcVar20 = " @ ";
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)piVar3[8] + 0x90))();
        pcVar18 = " ";
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x50);
        pcVar16 = " e ";
        pcVar14 = " v ";
        iVar4 = local_10;
        iVar15 = local_14;
        pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar6 + 0x40),"Area: ");
        pbVar10 = std::operator<<(pbVar10,pbVar9);
        pbVar10 = std::operator<<(pbVar10,pcVar14);
        pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar4)
        ;
        pbVar10 = std::operator<<(pbVar10,pcVar16);
        pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                            (pbVar10,iVar15);
        pbVar10 = std::operator<<(pbVar10,pcVar18);
        pbVar10 = std::operator<<(pbVar10,pbVar7);
        std::operator<<(pbVar10,pcVar20);
        FUN_005518fe();
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      iVar4 = local_8;
      fVar13 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(local_c,local_8);
      local_74 = local_c;
      local_6c = iVar4;
      local_70 = (float)(fVar13 + (float10)25.0);
      local_24 = in_ECX[0x3b];
      local_30 = local_c;
      iStack_28 = iVar4;
      fStack_2c = local_70;
      FUN_0082cafc(local_48,&local_30);
      iVar4 = 0;
      if (*(int **)(param_2 + 4) != (int *)0x0) {
        iVar4 = **(int **)(param_2 + 4);
      }
      fVar17 = *(float *)(*(int *)(iVar4 + 8) + 0x94 + param_1 * 4);
      goto LAB_0082e616;
    }
    if (piVar11 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)*piVar11;
    }
    piVar12 = local_80;
    local_18 = piVar3;
    if (piVar3 == piVar11) {
LAB_0082eeaf:
      if (param_3._3_1_ != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_a0,"AIStrategicEntity\\AIStrategicArea.cpp");
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar3[2] + 0x140);
        iVar4 = *(int *)(piVar3[2] + 0xec);
        iVar8 = FUN_006018db(0,local_a0,0x73b,local_bc);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)piVar12[8] + 0x90))();
        pcVar20 = " ";
        pcVar18 = " e ";
        pcVar16 = " v ";
        pcVar14 = "  ";
        iVar15 = local_10;
        iVar6 = local_14;
        pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar8 + 0x40),"Landing in ");
        pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar4)
        ;
        pbVar10 = std::operator<<(pbVar10,pcVar14);
        pbVar10 = std::operator<<(pbVar10,pbVar9);
        pbVar10 = std::operator<<(pbVar10,pcVar16);
        pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                            (pbVar10,iVar15);
        pbVar10 = std::operator<<(pbVar10,pcVar18);
        pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar6)
        ;
        pbVar10 = std::operator<<(pbVar10,pcVar20);
        std::operator<<(pbVar10,pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
        iVar4 = thunk_FUN_00494e6c(0x2c);
        if (iVar4 != 0) {
          puVar21 = local_4c;
          uVar19 = 3;
          fVar17 = local_78;
          iVar4 = local_10;
          piVar3 = local_40;
          uVar2 = (**(code **)(*piVar12 + 0x18))(local_78,local_10,3,puVar21,local_40);
          uVar2 = FUN_0082d05b(uVar2);
          FUN_008abe34(uVar2,fVar17,iVar4,uVar19,puVar21,piVar3);
        }
        param_1 = FUN_0082b3d0();
        goto LAB_0082f001;
      }
    }
    else {
      do {
        local_18 = piVar3;
        iVar4 = (**(code **)(*(int *)piVar3[2] + 4))();
        if ((iVar4 == 0) && (param_3._3_1_ = FUN_0082ab08(local_14), param_3._3_1_ != '\0')) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_a0,"AIStrategicEntity\\AIStrategicArea.cpp");
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar3[2] + 0x140);
          iVar4 = *(int *)(piVar3[2] + 0xec);
          local_7c = FUN_006018db(0,local_a0,0x70d,local_bc);
          piVar12 = local_80;
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*(int *)local_80[8] + 0x90))();
          pcVar20 = " ";
          pcVar18 = " e ";
          pcVar16 = " v ";
          pcVar14 = "  ";
          iVar15 = local_10;
          iVar6 = local_14;
          pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (local_7c + 0x40),"Landing in ");
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,iVar4);
          pbVar10 = std::operator<<(pbVar10,pcVar14);
          pbVar10 = std::operator<<(pbVar10,pbVar9);
          pbVar10 = std::operator<<(pbVar10,pcVar16);
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,iVar15);
          pbVar10 = std::operator<<(pbVar10,pcVar18);
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,iVar6);
          pbVar10 = std::operator<<(pbVar10,pcVar20);
          std::operator<<(pbVar10,pbVar7);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
          goto LAB_0082eeaf;
        }
        piVar11 = (int *)0x0;
        if (*(undefined4 **)(param_2 + 4) != (undefined4 *)0x0) {
          piVar11 = (int *)**(undefined4 **)(param_2 + 4);
        }
        if (piVar3 != piVar11) {
          (**(code **)(*(int *)piVar3[2] + 0x10))(local_14,param_1);
          param_3 = 0;
          FUN_008310e0(param_1,0x3f4ccccd,&local_c);
          cVar1 = FUN_0082d088(&local_c);
          if (cVar1 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_d8,"static_cast<AIStrategicArea*>(*chainIter)->isInside(randomizedPos)"
                      );
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
            FUN_006018db(3,local_68,0x71f,local_d8);
            FUN_005518fe();
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
          }
          do {
            cVar1 = (**(code **)(*local_1c + 0x84))(local_10,&local_c);
            if (cVar1 != '\0') goto LAB_0082ec3f;
            FUN_008310e0(param_1,0x3f4ccccd,&local_c);
            cVar1 = FUN_0082d088(&local_c);
            if (cVar1 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_110,
                         "static_cast<AIStrategicArea*>(*chainIter)->isInside(randomizedPos)");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f4,"AIStrategicEntity\\AIStrategicArea.cpp");
              FUN_006018db(3,local_f4,0x724,local_110);
              FUN_005518fe();
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_110);
            }
            param_3 = param_3 + 1;
          } while (param_3 < 0x14);
          puVar5 = (undefined4 *)(**(code **)(*local_84 + 0x10))(local_10,param_1);
          local_8 = puVar5[1];
          local_c = *puVar5;
LAB_0082ec3f:
          cVar1 = (**(code **)(*DAT_00d34f40 + 0x84))(local_10,&local_c);
          if (cVar1 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_a0,
                       "IAIPathfinding::getInstance()->isValidPosition(vehicle, randomizedPos)");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_bc,"AIStrategicEntity\\AIStrategicArea.cpp");
            iVar6 = FUN_006018db(3,local_bc,0x72f,local_a0);
            pcVar20 = " @ ";
            pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*(int *)local_80[8] + 0x90))();
            pcVar18 = " ";
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(local_84 + 0x50);
            pcVar16 = " e ";
            pcVar14 = " v ";
            iVar4 = local_10;
            iVar15 = local_14;
            pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar6 + 0x40),"Area: ");
            pbVar10 = std::operator<<(pbVar10,pbVar7);
            pbVar10 = std::operator<<(pbVar10,pcVar14);
            pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                (pbVar10,iVar4);
            pbVar10 = std::operator<<(pbVar10,pcVar16);
            pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                (pbVar10,iVar15);
            pbVar10 = std::operator<<(pbVar10,pcVar18);
            pbVar10 = std::operator<<(pbVar10,pbVar9);
            std::operator<<(pbVar10,pcVar20);
            FUN_005518fe();
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
          }
          iVar4 = *(int *)(local_18[2] + 0xec);
          local_7c = local_8;
          fVar13 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(local_c,local_8);
          local_74 = local_c;
          local_6c = local_7c;
          local_70 = (float)(fVar13 + (float10)25.0);
          local_30 = local_c;
          iStack_28 = local_7c;
          fStack_2c = local_70;
          local_24 = iVar4;
          FUN_0082cafc(local_48,&local_30);
          local_78 = *(float *)(local_18[2] + 0x94 + param_1 * 4) * 0.25 + local_20;
          piVar3 = local_18;
        }
        piVar3 = (int *)*piVar3;
        local_18 = piVar3;
      } while (piVar3 != *(int **)(param_2 + 4));
    }
    iVar4 = thunk_FUN_00494e6c(0x20);
    fVar17 = local_78;
    if (iVar4 != 0) goto LAB_0082e635;
  }
  param_1 = FUN_0082b35a();
LAB_0082f001:
  (**(code **)(*local_40 + 0x40))(param_1);
  FUN_0082d32e();
  return;
}


