/*
 * Program: BF1942_r.exe
 * Function: FUN_0083bcb8
 * Entry: 0083bcb8
 * Naming: address-based
 */


undefined4 FUN_0083bcb8(char *param_1,undefined1 *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int in_ECX;
  float10 fVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  piVar9 = DAT_00d34f40;
  local_18 = DAT_00d34f40;
  if (DAT_00d34f40 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"pathfinding");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"AIBot\\BotMain.cpp");
    iVar3 = FUN_006018db(3,local_58,0xdcb,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No active pathfinding");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  *param_2 = 0;
  local_8 = FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"info");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBot\\BotMain.cpp");
    iVar3 = FUN_006018db(3,local_3c,0xdd0,local_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Information not available");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  if (local_8 == -0x24) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(local_8 + 0x2c);
  }
  if (local_c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"mobile");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBot\\BotMain.cpp");
    iVar3 = FUN_006018db(3,local_3c,0xdd3,local_58);
    pcVar12 = " has no mobile.";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(**(int **)(local_8 + 0x20) + 0x90))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             pbVar4);
    std::operator<<(pbVar5,pcVar12);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  local_10 = (float)FUN_0082a68d();
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(int *)(in_ECX + 0x1d4) == -1) {
    local_1c = *(float *)(*(int *)(in_ECX + 400) + 0x94);
    fVar6 = (float)(**(code **)(*piVar9 + 0x28))(local_10);
    if ((uint)fVar6 <= (uint)local_1c) {
      return 1;
    }
    cVar2 = (**(code **)(*piVar9 + 0x58))((int *)(in_ECX + 0x1d4));
    if (cVar2 == '\0') {
      *param_2 = 1;
      return 1;
    }
    local_8 = local_8 & 0xffffff00;
    *(undefined1 *)(in_ECX + 0x1e4) = 0;
    FUN_00833f09(4,0);
    iVar3 = *(int *)(in_ECX + 400);
    if (*(int *)(iVar3 + 0x80) == 0) {
      *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar3 + 0x5c);
      iVar3 = *(int *)(in_ECX + 400);
      *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar3 + 0x14);
      *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar3 + 0x18);
      piVar9 = local_18;
    }
    else {
      fVar11 = (float10)FUN_005687fa();
      *(float *)(*(int *)(in_ECX + 400) + 0x60) = (float)(fVar11 * (float10)14.0 + (float10)10.0);
      for (iVar3 = *(int *)(in_ECX + 0x1c0); iVar3 != *(int *)(in_ECX + 0x1c4); iVar3 = iVar3 + 0xc)
      {
        if (*(float *)(*(int *)(in_ECX + 400) + 0x60) < *(float *)(iVar3 + 8)) {
          *(undefined4 *)(*(int *)(in_ECX + 400) + 0x60) = *(undefined4 *)(iVar3 + 8);
        }
      }
      *(float *)(*(int *)(in_ECX + 400) + 0x60) = *(float *)(*(int *)(in_ECX + 400) + 0x60) + 1.0;
      iVar3 = *piVar9;
      uVar8 = FUN_0083a4eb(*(int *)(in_ECX + 400) + 100);
      (**(code **)(iVar3 + 0xa8))(local_10,uVar8);
    }
  }
  iVar3 = *piVar9;
  iVar1 = *(int *)(in_ECX + 400);
  iVar7 = FUN_008350af();
  uVar8 = FUN_0083a503(iVar1 + 100,*(undefined4 *)(iVar1 + 0x60),iVar1 + 0x48,iVar1,param_1,local_8,
                       ~-(uint)(iVar7 == 0) & in_ECX + 0x1bcU);
  uVar8 = FUN_0082a68d(uVar8);
  piVar9 = local_18;
  puVar10 = (undefined4 *)(in_ECX + 0x1d4);
  cVar2 = (**(code **)(iVar3 + 0x6c))(*puVar10,uVar8);
  if (cVar2 != '\0') {
    if (*param_1 == '\0') {
      iVar3 = *(int *)(in_ECX + 400);
      if (*(int *)(iVar3 + 0x80) == 0) {
        if (*(float *)(iVar3 + 0x5c) == 0.0) {
          piVar9 = (int *)FUN_0083a503();
          iVar3 = FUN_00921ea8();
          if ((*piVar9 != iVar3) || (iVar3 = FUN_00921ea8(), piVar9[2] != iVar3)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_58,"tmp.getX() == x && tmp.getZ() == z");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"AIBot\\BotMain.cpp");
            FUN_006018db(3,local_3c,0xe18,local_58);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          }
        }
        else {
          local_20 = (float)*(int *)(iVar3 + 0x10);
          local_1c = (float)*(int *)(iVar3 + 0x18);
          piVar9 = (int *)FUN_0083a503();
          local_14 = (float)*piVar9;
          iVar3 = FUN_0083a503();
          local_10 = (float)*(int *)(iVar3 + 8);
          local_20 = local_14 - local_20;
          local_1c = local_10 - local_1c;
          FUN_005ae6e8();
          local_14 = local_14 - *(float *)(*(int *)(in_ECX + 400) + 0x40);
          local_10 = local_10 - *(float *)(*(int *)(in_ECX + 400) + 0x44);
          FUN_005ae6e8();
        }
      }
      (**(code **)(*local_18 + 0x5c))(puVar10);
      iVar3 = *(int *)(in_ECX + 400);
      *puVar10 = 0xffffffff;
      if (*(int *)(iVar3 + 0x80) == 0) {
        *(undefined4 *)(iVar3 + 0xc) = 2;
        if (*(float *)(*(int *)(in_ECX + 400) + 0x5c) == 0.0) {
          piVar9 = (int *)FUN_0083a503();
          iVar3 = FUN_00921ea8();
          if ((*piVar9 != iVar3) || (iVar3 = FUN_00921ea8(), piVar9[2] != iVar3)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_58,"tmp.getX() == x && tmp.getZ() == z");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"AIBot\\BotMain.cpp");
            FUN_006018db(3,local_3c,0xe35,local_58);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          }
        }
      }
      else {
        puVar10 = (undefined4 *)FUN_0083a4eb();
        *(undefined4 *)(iVar3 + 0x50) = *puVar10;
        *(undefined4 *)(iVar3 + 0x54) = puVar10[1];
        *(undefined4 *)(iVar3 + 0x58) = puVar10[2];
        *(uint *)(iVar3 + 0x98) = *(uint *)(iVar3 + 0x98) | 2;
        FUN_0083895a();
      }
      *(undefined1 *)(in_ECX + 0x1b4) = 1;
      iVar3 = *local_18;
      uVar8 = FUN_0083a503();
      uVar8 = FUN_0082a68d(uVar8);
      cVar2 = (**(code **)(iVar3 + 0x8c))(uVar8);
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,
                   "pathfinding->isValidPosition(mobile->getVehicleNumber(), mActiveCachePath->mLocal.back())"
                  );
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AIBot\\BotMain.cpp");
        FUN_006018db(3,local_3c,0xe41,local_58);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      }
    }
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIBot\\BotMain.cpp");
  iVar3 = FUN_006018db(0,local_3c,0xe47,local_58);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "Local search really failed");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  *(undefined4 *)(*(int *)(in_ECX + 400) + 0xc) = 3;
  (**(code **)(*piVar9 + 0x5c))(puVar10);
  *puVar10 = 0xffffffff;
  return 0;
}


