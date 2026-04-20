/*
 * Program: BF1942_r.exe
 * Function: FUN_00717b46
 * Entry: 00717b46
 * Naming: address-based
 */


undefined1 FUN_00717b46(void)

{
  undefined4 uVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined1 uVar9;
  int iVar10;
  float10 fVar11;
  char *pcVar12;
  float fVar13;
  char *pcVar14;
  float fVar15;
  char *pcVar16;
  float fVar17;
  char *pcVar18;
  float fVar19;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  int local_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  float local_34;
  float local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  float local_c;
  int *local_8;
  
  thunk_FUN_0049c0f6("RoamTerrain_init",&DAT_00bfe5cc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_50,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
  local_c = (float)FUN_006018db(0,local_50,0x493,local_2c);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_6c,&DAT_00b352b0);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)((int)local_c + 0x40),pbVar3
                 );
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  fVar11 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x68))();
  FUN_00714d96((float)fVar11);
  fVar11 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x70))();
  FUN_00715966((float)fVar11);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(**(int **)(in_ECX + 0x1c) + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,pbVar3);
  iVar4 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x60))();
  local_8 = (int *)(iVar4 * 0x14);
  fVar11 = (float10)(**(code **)(*DAT_00c56840 + 0x3c))();
  local_10 = (float)fVar11;
  fVar11 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
  local_c = (float)(fVar11 / (float10)local_10);
  fVar11 = (float10)(**(code **)(*DAT_00c56840 + 0x2c))();
  local_34 = (float)fVar11;
  fVar11 = (float10)(**(code **)(*DAT_00c56840 + 0x34))();
  local_30 = (float)fVar11;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
  iVar4 = FUN_006018db(0,local_2c,0x4a1,local_50);
  pcVar18 = ", ";
  pcVar16 = ", ";
  pcVar14 = ", ";
  pcVar12 = "f:";
  pbVar3 = local_90;
  fVar13 = local_c;
  fVar15 = local_10;
  fVar17 = local_34;
  fVar19 = local_30;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "init ");
  pbVar5 = std::operator<<(pbVar5,pbVar3);
  pbVar5 = std::operator<<(pbVar5,pcVar12);
  pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar13);
  pbVar5 = std::operator<<(pbVar5,pcVar14);
  pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar15);
  pbVar5 = std::operator<<(pbVar5,pcVar16);
  pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar17);
  pbVar5 = std::operator<<(pbVar5,pcVar18);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar19);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  if (*(char *)(in_ECX + 0x32c) != '\0') {
    FUN_0071780e();
  }
  if (DAT_00c5444c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"HeightMap");
    (**(code **)(*DAT_00c4ff20 + 0x30))(local_2c,0x8b039bfd);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  piVar6 = (int *)(**(code **)(*DAT_00c5444c + 8))(0x6c5fc3fd);
  if (piVar6 == (int *)0x0) {
LAB_00718259:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
    iVar4 = FUN_006018db(0,local_2c,0x4b2,local_50);
    pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_90);
    pcVar14 = "Failed to load heightmap %s";
LAB_0071829c:
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_6c,pcVar14,pcVar12);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  else {
    cVar2 = (**(code **)(*piVar6 + 0xc))(local_90);
    if (cVar2 == '\0') goto LAB_00718259;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
    local_74 = FUN_006018db(0,local_2c,0x4b6,local_50);
    uVar7 = (**(code **)(*DAT_00c5444c + 0x14))();
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_6c,"HeightmapSize is %d",uVar7);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_74 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    uVar7 = (**(code **)(*DAT_00c5444c + 0x14))();
    FUN_00714e00(uVar7);
    *(int **)(in_ECX + 0x368) = local_8;
    *(int **)(in_ECX + 0x364) = local_8;
    cVar2 = FUN_0075ac00();
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
      iVar4 = FUN_006018db(0,local_2c,0x4c0,local_50);
      pcVar12 = (char *)0x0;
      pcVar14 = "memory allocation failed for TrianglePool";
      goto LAB_0071829c;
    }
    FUN_0075abee();
    *(int *)(in_ECX + 0x330) = (DAT_00bfe838 + -1) * (DAT_00bfe838 + -1);
    iVar4 = (**(code **)(*DAT_00c5444c + 0x14))();
    iVar4 = iVar4 / (DAT_00bfe838 + -1);
    iVar10 = iVar4 * iVar4;
    *(int *)(in_ECX + 0x338) = iVar4;
    piVar6 = (int *)thunk_FUN_00494ed3(iVar10 * 0x50 + 4);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      *piVar6 = iVar10;
      local_8 = piVar6 + 1;
      _vector_constructor_iterator_(local_8,0x50,iVar10,FUN_0075bbde);
      piVar6 = local_8;
    }
    *(int **)(in_ECX + 0x334) = piVar6;
    if (piVar6 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
      iVar4 = FUN_006018db(0,local_2c,0x4d1,local_50);
      pcVar12 = "Memory Allocation failed\n";
LAB_00717f3b:
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_6c,pcVar12,0);
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x338) * *(int *)(in_ECX + 0x338);
      iVar10 = iVar4 * 4;
      *(int *)(in_ECX + 0x344) = iVar10;
      *(int *)(in_ECX + 0x340) = iVar10;
      piVar6 = (int *)thunk_FUN_00494ed3(iVar4 * 0x140 + 4);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        *piVar6 = iVar10;
        local_8 = piVar6 + 1;
        _vector_constructor_iterator_(local_8,0x50,iVar10,FUN_0075bbde);
        piVar6 = local_8;
      }
      *(int **)(in_ECX + 0x33c) = piVar6;
      if (piVar6 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
        iVar4 = FUN_006018db(0,local_2c,0x4de,local_50);
        pcVar12 = "Memory Allocation failed for dynamic patches";
        goto LAB_00717f3b;
      }
      FUN_0075cddb();
      iVar4 = *(int *)(in_ECX + 0x338) * 3;
      *(int *)(in_ECX + 0x34c) = iVar4;
      iVar4 = thunk_FUN_00494ed3(iVar4 * iVar4 * 4);
      *(int *)(in_ECX + 0x348) = iVar4;
      if (iVar4 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
        iVar4 = FUN_006018db(0,local_2c,0x4ee,local_50);
        pcVar12 = "Rinit, Memory Allocation failed for patch ptrs";
      }
      else {
        *(undefined4 *)(in_ECX + 0x360) = 0;
        FUN_007177c6();
        FUN_0075c5a4(*(undefined4 *)(in_ECX + 0x344),*(undefined4 *)(in_ECX + 0xe0));
        puVar8 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x90))();
        uVar7 = puVar8[1];
        uVar1 = puVar8[2];
        *(undefined4 *)(in_ECX + 200) = *puVar8;
        *(undefined4 *)(in_ECX + 0xcc) = uVar7;
        *(undefined4 *)(in_ECX + 0xd0) = uVar1;
        *(undefined4 *)(in_ECX + 0x308) = 0;
        *(undefined4 *)(in_ECX + 0x30c) = 0;
        iVar4 = FUN_0075c999();
        if (iVar4 != -1) {
          local_8 = (int *)(**(code **)(*DAT_00c549c8 + 0x48))();
          (**(code **)(*DAT_00c549c8 + 0x44))(0);
          iVar4 = *DAT_00c549c8;
          uVar7 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x40))();
          piVar6 = (int *)(**(code **)(iVar4 + 0x10))(uVar7);
          if (piVar6 != (int *)0x0) {
            uVar7 = (**(code **)(*piVar6 + 8))(0x7a125);
            *(undefined4 *)(in_ECX + 0x3e0) = uVar7;
          }
          (**(code **)(*DAT_00c549c8 + 0x44))(local_8);
          FUN_006b9c83(local_c,local_10,(1.0 / DAT_00d07684) * local_34,
                       local_30 * (1.0 / DAT_00d07684));
          FUN_007154b8(local_34,local_30);
          FUN_00715485(local_c,local_10);
          *(undefined4 *)(in_ECX + 0x31c) = 0x3d75c28f;
          FUN_007159a1();
          uVar7 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x60))();
          FUN_0071516a(uVar7);
          *(undefined1 *)(in_ECX + 0x32c) = 1;
          FUN_0062980b();
          uVar7 = thunk_FUN_0041d2fd();
          thunk_FUN_004a1f85(uVar7);
          *(float *)(*(int *)(in_ECX + 0x1c) + 0x38) = DAT_00d07684;
          *(float *)(*(int *)(in_ECX + 0x1c) + 0x10) = DAT_00d07684;
          *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x24) = DAT_00bfe840;
          uVar9 = 1;
          goto LAB_007182da;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
        iVar4 = FUN_006018db(0,local_2c,0x507,local_50);
        pcVar12 = "Patch init failed";
      }
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_6c,pcVar12,0);
    }
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    FUN_0071780e();
  }
  uVar9 = 0;
LAB_007182da:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  thunk_FUN_0049c128();
  return uVar9;
}


