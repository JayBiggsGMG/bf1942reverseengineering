/*
 * Program: BF1942_r.exe
 * Function: FUN_00714461
 * Entry: 00714461
 * Naming: address-based
 */


undefined1
FUN_00714461(int *param_1,uint param_2,int *param_3,undefined4 param_4,int *param_5,int param_6,
            uint param_7,undefined4 param_8,undefined4 param_9)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  short sVar7;
  undefined1 uVar8;
  int iVar9;
  double dVar10;
  undefined4 *puVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  float local_70;
  int local_6c;
  float local_68;
  undefined1 local_64 [16];
  float local_54;
  int local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  in_ECX[7] = param_2;
  in_ECX[9] = param_3;
  in_ECX[5] = param_5;
  *in_ECX = param_1;
  in_ECX[6] = param_6;
  (**(code **)(*param_1 + 0x68))();
  local_c = (int *)FUN_00921ea8();
  in_ECX[0xd] = (int)local_c * (int)local_c;
  dVar10 = sqrt(32768.0);
  iVar9 = in_ECX[0xd];
  in_ECX[0xe] = (float)((float10)dVar10 + (float10)dVar10);
  piVar4 = (int *)thunk_FUN_00494ed3(iVar9 * 0x58 + 4);
  uVar8 = 0;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = iVar9;
    param_3 = piVar4 + 1;
    _vector_constructor_iterator_(param_3,0x58,iVar9,FUN_0075a91a);
    piVar4 = param_3;
  }
  in_ECX[0xc] = piVar4;
  param_5 = (int *)0x0;
  if (local_c != (int *)0x0) {
    local_50 = (int)local_c * 0x58;
    local_10 = 0;
    local_8 = 0;
    do {
      param_3 = (int *)0x0;
      local_14 = 0;
      local_54 = (float)local_10 + 128.0;
      param_6 = local_8;
      do {
        iVar9 = in_ECX[0xc] + param_6;
        local_70 = (float)local_14 + 128.0;
        *(undefined4 *)(iVar9 + 0x50) = 0;
        local_6c = param_2;
        local_68 = local_54;
        FUN_0075ab8a(param_3,param_5,&local_70,0x3f800000,0x3f800000);
        FUN_00713ae2(iVar9,param_9,param_7);
        if (*(char *)(iVar9 + 0x4c) == '\0') {
          FUN_00713baa(iVar9,param_9,param_7);
        }
        param_3 = (int *)((int)param_3 + 1);
        param_6 = param_6 + 0x58;
        local_14 = local_14 + 0x100;
      } while (param_3 < local_c);
      param_5 = (int *)((int)param_5 + 1);
      local_8 = local_8 + local_50;
      local_10 = local_10 + 0x100;
    } while (param_5 < local_c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"WaterGeometry1");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_4c,0,0,local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  uVar5 = DAT_00bfe5b4;
  if (*(char *)(in_ECX + 0x1f) != '\0') {
    uVar5 = DAT_00bfe5b8;
  }
  uVar5 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,uVar5,0x121);
  thunk_FUN_0049d050(uVar5);
  uVar5 = (**(code **)(*DAT_00c549c4 + 0x20))(1,0,0x600);
  FUN_006daf2b(uVar5);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,"LodWaterGeom");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_30,0,0,local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  uVar5 = DAT_00bfe5b4;
  if (*(char *)(in_ECX + 0x1f) != '\0') {
    uVar5 = DAT_00bfe5b8;
  }
  uVar5 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,uVar5,0x51);
  thunk_FUN_0049d050(uVar5);
  uVar5 = (**(code **)(*DAT_00c549c4 + 0x20))(1,0,0x180);
  FUN_006daf2b(uVar5);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  if (in_ECX[0x12] == 0) {
    uVar8 = 1;
  }
  else {
    FUN_004daa00(0);
    if (*(char *)(in_ECX + 0x1f) == '\0') {
      puVar11 = &DAT_00bfe5b4;
    }
    else {
      puVar11 = &DAT_00bfe5b8;
    }
    FUN_0051667b(puVar11);
    FUN_0051667b(&DAT_00bfe5bc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    uVar5 = (**(code **)(*DAT_00c549c4 + 0x24))(local_30,local_64);
    FUN_005ef13b(uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    if (in_ECX[0x14] == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\GeomPatchTerrain\\WaterPatch.cpp");
      iVar9 = FUN_006018db(4,local_30,0xa5,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                      "could not create waterColor NULL vertexShader");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    if ((in_ECX + 0x10 != (undefined4 *)0x0) && (in_ECX != (undefined4 *)0xffffffb8)) {
      param_1 = (int *)0x0;
      in_ECX[0xb] = 0;
      in_ECX[10] = 0;
      cVar3 = (**(code **)(*(int *)in_ECX[0x10] + 0xc))(&param_1,0,0);
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,"Engine\\GeomPatchTerrain\\WaterPatch.cpp");
        iVar9 = FUN_006018db(0,local_30,0xb1,local_4c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                        "Failed to lock indexblock!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      iVar9 = 0;
      param_7 = 0;
      do {
        param_2 = 0;
        sVar2 = (short)param_7 * 0x11;
        do {
          sVar1 = (short)param_2;
          *(short *)((int)param_1 + iVar9 * 2) = sVar2 + 0x12 + sVar1;
          *(short *)((int)param_1 + (iVar9 + 1) * 2) = sVar2 + 1 + sVar1;
          sVar7 = sVar2 + 0x11 + sVar1;
          *(short *)((int)param_1 + (iVar9 + 2) * 2) = sVar7;
          *(short *)((int)param_1 + (iVar9 + 3) * 2) = sVar7;
          *(short *)((int)param_1 + (iVar9 + 4) * 2) = sVar2 + 1 + sVar1;
          *(short *)((int)param_1 + (iVar9 + 5) * 2) = sVar1 + sVar2;
          iVar9 = iVar9 + 6;
          param_2 = param_2 + 1;
        } while (param_2 < 0x10);
        param_7 = param_7 + 1;
      } while (param_7 < 0x10);
      in_ECX[10] = iVar9;
      cVar3 = (**(code **)(*(int *)in_ECX[0x10] + 0x10))();
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,"Engine\\GeomPatchTerrain\\WaterPatch.cpp");
        iVar9 = FUN_006018db(0,local_30,0xc5,local_4c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                        "Failed to unlock indexblock!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      cVar3 = (**(code **)(*(int *)in_ECX[0x11] + 0xc))(&param_1,0,0);
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,"Engine\\GeomPatchTerrain\\WaterPatch.cpp");
        iVar9 = FUN_006018db(0,local_30,0xcb,local_4c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                        "Failed to lock indexblock!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      iVar9 = 0;
      param_7 = 0;
      do {
        param_2 = param_7 * 9;
        uVar6 = 0;
        do {
          sVar1 = (short)uVar6;
          sVar2 = (short)param_2;
          *(short *)((int)param_1 + iVar9 * 2) = sVar1 + 10 + sVar2;
          *(short *)((int)param_1 + (iVar9 + 1) * 2) = sVar1 + 1 + sVar2;
          sVar7 = sVar1 + 9 + sVar2;
          *(short *)((int)param_1 + (iVar9 + 2) * 2) = sVar7;
          *(short *)((int)param_1 + (iVar9 + 3) * 2) = sVar7;
          *(short *)((int)param_1 + (iVar9 + 4) * 2) = sVar1 + 1 + sVar2;
          *(short *)((int)param_1 + (iVar9 + 5) * 2) = sVar2 + sVar1;
          iVar9 = iVar9 + 6;
          uVar6 = uVar6 + 1;
        } while (uVar6 < 8);
        param_7 = param_7 + 1;
      } while (param_7 < 8);
      in_ECX[0xb] = iVar9;
      cVar3 = (**(code **)(*(int *)in_ECX[0x11] + 0x10))();
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,"Engine\\GeomPatchTerrain\\WaterPatch.cpp");
        iVar9 = FUN_006018db(0,local_30,0xe0,local_4c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                        "Failed to unlock indexblock!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      uVar5 = 0x2f;
      (**(code **)(*(int *)*in_ECX + 0x20))(0x2f);
      FUN_00601f37(uVar5);
      iVar9 = *DAT_00c549cc;
      uVar5 = std::operator+(local_30,(char *)local_8c);
      uVar5 = (**(code **)(iVar9 + 0xc))(uVar5);
      FUN_00713194(uVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
      uVar8 = 1;
    }
    FUN_004dd382();
  }
  return uVar8;
}


