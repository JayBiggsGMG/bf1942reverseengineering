/*
 * Program: BF1942_r.exe
 * Function: FUN_006d28f0
 * Entry: 006d28f0
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d28f0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined1 *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  bool bVar11;
  char *pcVar12;
  char *pcVar13;
  char local_2b0 [448];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  float local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [8];
  undefined1 local_3c [2];
  float local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  uint local_28;
  int local_24 [2];
  int local_1c;
  int local_18;
  int local_14;
  ushort local_10 [3];
  char local_9;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  in_ECX[0x1c] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
  FUN_004f061e(0);
  FUN_0063275e(0);
  FUN_006d1728(0);
  FUN_00604db6();
  *param_2 = 0;
  piVar6 = param_3;
  if (param_3 == (int *)0x0) {
    cVar2 = FUN_00605358(param_1,2,0,0);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Engine\\BoneAnimation\\Skin.cpp");
      iVar4 = FUN_006018db(2,local_44,0x2a,local_80);
      pcVar12 = "\"";
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "skin file not found\"");
      pbVar5 = std::operator<<(pbVar5,param_1);
      std::operator<<(pbVar5,pcVar12);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      pbVar10 = local_80;
      goto LAB_006d2f74;
    }
    piVar6 = (int *)FUN_006050aa();
  }
  pbVar10 = in_ECX + 0x50;
  (**(code **)(*piVar6 + 0xc))(pbVar10,4);
  if ((*(int *)pbVar10 == 1) || (*(int *)pbVar10 == 2)) {
    (**(code **)(*piVar6 + 0xc))(local_24,4);
    FUN_006d28d4(local_24[0]);
    iVar4 = 0;
    local_28 = 0;
    local_18 = 0;
    if (0 < local_24[0]) {
      do {
        (**(code **)(*piVar6 + 0xc))(*(int *)(in_ECX + 0x44) + iVar4,0xc);
        (**(code **)(*piVar6 + 0xc))((int)&param_3 + 3,1);
        if (param_3._3_1_ == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_80,"Engine\\BoneAnimation\\Skin.cpp");
          iVar7 = FUN_006018db(4,local_80,0x4a,local_9c);
          pcVar12 = " contains a vertex that doesn\'t connect to any bone.";
          pbVar10 = param_1;
          pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar7 + 0x40),"Skin ");
          pbVar5 = std::operator<<(pbVar5,pbVar10);
          std::operator<<(pbVar5,pcVar12);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
        }
        FUN_006d1a40((uint)param_3 >> 0x18);
        if ((_DAT_00c74cc4 & 1) == 0) {
          _DAT_00c74cc4 = _DAT_00c74cc4 | 1;
          FUN_006d16df(0);
          _atexit((_func_4879 *)&LAB_00aed47c);
        }
        FUN_006d2167(0);
        local_9 = '\0';
        local_8 = 0;
        if (param_3._3_1_ != '\0') {
          do {
            local_36 = 0;
            local_32 = 0;
            local_2e = 0;
            (**(code **)(*piVar6 + 0xc))(local_3c,0x12);
            if (local_9 == '\0') {
              if (0.01 <= local_3a) {
                local_14 = *(int *)(*(int *)(in_ECX + 0x44) + 0x10 + iVar4);
                bVar11 = local_14 == *(int *)(*(int *)(in_ECX + 0x44) + iVar4 + 0x14);
                while (!bVar11) {
                  if (*(float *)(local_14 + 2) < local_3a) {
                    FUN_006d1ffc(&local_1c,local_14,local_3c);
                    break;
                  }
                  local_14 = local_14 + 0x12;
                  bVar11 = local_14 == *(int *)(*(int *)(in_ECX + 0x44) + 0x14 + iVar4);
                }
                if (local_14 == *(int *)(*(int *)(in_ECX + 0x44) + iVar4 + 0x14)) {
                  FUN_006d219a(local_3c);
                }
                uVar8 = FUN_0063137b();
                if (3 < uVar8) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_f0,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_b8,"Engine\\BoneAnimation\\Skin.cpp");
                  iVar7 = FUN_006018db(2,local_b8,0x77,local_f0);
                  uVar8 = (uint)param_3 >> 0x18;
                  pcVar12 = ", max 4 bones per vertex in skin, this skin=";
                  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (iVar7 + 0x40),param_1);
                  pbVar5 = std::operator<<(pbVar5,pcVar12);
                  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar8);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_b8);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_f0);
                  local_9 = '\x01';
                }
              }
              else {
                FUN_006d219a(local_3c);
              }
            }
            local_8 = local_8 + 1;
          } while (local_8 < (int)((uint)param_3 >> 0x18));
        }
        local_8 = *(int *)(in_ECX + 0x44) + 0xc + iVar4;
        iVar7 = FUN_0063137b();
        if (iVar7 == 0) {
          local_14 = 0;
          local_48 = 1.0 / (float)((uint)param_3 >> 0x18);
          if ((uint)param_3 >> 0x18 != 0) {
            local_8 = 0;
            do {
              FUN_006d219a(local_8 + DAT_00c74cb8);
              *(float *)(*(int *)(*(int *)(in_ECX + 0x44) + 0x10 + iVar4) + 2 + local_8) = local_48;
              local_1c = *(int *)(in_ECX + 0x44) + 0xc + iVar4;
              uVar8 = FUN_0063137b();
              if (3 < uVar8) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_64,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_d4,"Engine\\BoneAnimation\\Skin.cpp");
                iVar7 = FUN_006018db(2,local_d4,0x89,local_64);
                uVar8 = (uint)param_3 >> 0x18;
                pcVar12 = ", max 4 bones per vertex in skin, this skin=";
                pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         (iVar7 + 0x40),param_1);
                pbVar5 = std::operator<<(pbVar5,pcVar12);
                std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar8);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_d4);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_64);
                break;
              }
              local_14 = local_14 + 1;
              local_8 = local_8 + 0x12;
            } while (local_14 < (int)((uint)param_3 >> 0x18));
          }
        }
        local_8 = *(int *)(in_ECX + 0x44) + 0xc + iVar4;
        uVar8 = FUN_0063137b();
        if (2 < uVar8) {
          FUN_006d2167(2);
          iVar7 = *(int *)(*(int *)(in_ECX + 0x44) + 0x10 + iVar4);
          *(float *)(iVar7 + 2) = 1.0 - *(float *)(iVar7 + 0x14);
        }
        bVar3 = FUN_0063137b();
        param_3 = (int *)CONCAT13(bVar3,param_3._0_3_);
        if ((int)local_28 < (int)(uint)bVar3) {
          local_28 = (uint)bVar3;
        }
        local_18 = local_18 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (local_18 < local_24[0]);
    }
    (**(code **)(*piVar6 + 0xc))(local_10,2);
    FUN_00635bd7(local_10[0]);
    FUN_006d1c9e(0,0);
    FUN_006d18e8(local_10[0]);
    FUN_004f432f(0,0);
    local_18 = 0;
    if (local_10[0] != 0) {
      do {
        local_1c = 0xffff;
        FUN_004f469d(&local_1c);
        (**(code **)(*piVar6 + 0xc))((int)&param_3 + 2,2);
        (**(code **)(*piVar6 + 0xc))(local_2b0,(uint)param_3 >> 0x10);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,local_2b0);
        pbVar10 = local_64;
        FUN_006b451b(pbVar10);
        local_1c = FUN_006b4370(pbVar10);
        FUN_00636403(&local_1c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        local_18 = local_18 + 1;
      } while (local_18 < (int)(uint)local_10[0]);
    }
    *param_2 = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_ECX,param_1);
    if (*(int *)(in_ECX + 0x24) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x2c) - *(int *)(in_ECX + 0x24) >> 1;
    }
    if (*(int *)(in_ECX + 0x34) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(in_ECX + 0x3c) - *(int *)(in_ECX + 0x34) >> 1;
    }
    iVar9 = FUN_006d12f5();
    iVar1 = *(int *)(in_ECX + 0x18);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
    FUN_006c7650(local_64,iVar1 + 0x54 + (iVar9 * 0x32 + iVar7 + iVar4) * 2);
    pbVar10 = local_64;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_80,"Engine\\BoneAnimation\\Skin.cpp");
    iVar7 = FUN_006018db(4,local_80,0x34,local_44);
    pcVar13 = "\n";
    iVar4 = *(int *)pbVar10;
    pcVar12 = "wrong file version ";
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                             "Skin file ");
    pbVar5 = std::operator<<(pbVar5,param_1);
    pbVar5 = std::operator<<(pbVar5,pcVar12);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
    std::operator<<(pbVar5,pcVar13);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
    pbVar10 = local_44;
  }
LAB_006d2f74:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar10);
  FUN_00604dbc();
  return;
}


