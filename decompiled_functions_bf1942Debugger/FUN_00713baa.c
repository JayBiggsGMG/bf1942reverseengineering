/*
 * Program: BF1942_r.exe
 * Function: FUN_00713baa
 * Entry: 00713baa
 * Naming: address-based
 */


void FUN_00713baa(int param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST1;
  char local_100 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c [3];
  int *local_30;
  float local_2c;
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_24 = 16.0;
  local_c = 4.04975e-43;
  if (*(int *)(param_1 + 0x50) == 1) {
    local_c = 1.13505e-43;
  }
  DAT_00c751f8 = DAT_00c751f8 + 1;
  sprintf(local_100,"WaterColorBlock%d",DAT_00c751f8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,local_100);
  (**(code **)(*DAT_00c549c4 + 0x14))(local_64,0,0,local_80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  piVar7 = (int *)(param_1 + 0x54);
  local_30 = piVar7;
  uVar5 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,DAT_00bfe5bc,local_c);
  thunk_FUN_0049d050(uVar5);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  if (*piVar7 != 0) {
    local_28 = 0;
    local_10 = (float)((int)local_c << 2);
    do {
      cVar3 = (**(code **)(*(int *)*piVar7 + 0xc))(&local_28,0,local_10);
    } while (cVar3 == '\0');
    local_c = 1.0;
    if (*(int *)(param_1 + 0x50) == 1) {
      local_24 = 32.0;
      local_c = 2.0;
    }
    local_1c = 0;
    local_c = 16.0 / local_c;
    local_18 = 0;
    if (!NAN(local_c) && 0.0 < local_c != (local_c == 0.0)) {
      fVar2 = 0.0;
      do {
        local_20 = 0;
        local_10 = fVar2;
        if (!NAN(local_c) && 0.0 < local_c != (local_c == 0.0)) {
          local_2c = fVar2 * local_24;
          do {
            local_6 = FUN_00921ea8();
            local_7 = FUN_00921ea8();
            local_5 = FUN_00921ea8();
            local_3c[0] = (float)(extraout_ST1 * (float10)local_24);
            local_3c[2] = local_2c;
            local_3c[1] = 0.0;
            FUN_005c7a28(local_3c);
            fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_3c[0],local_3c[2]);
            if (fVar8 <= (float10)*(float *)(in_ECX + 0x1c)) {
              fVar9 = (float10)255.0;
              fVar8 = (((float10)*(float *)(in_ECX + 0x1c) - fVar8) /
                      (float10)*(float *)(in_ECX + 0x70)) * fVar9;
              if (fVar9 < fVar8) {
                fVar8 = fVar9;
              }
              local_10 = (float)fVar8;
              local_5 = FUN_00921ea8();
              fVar8 = extraout_ST0 / (float10)*(float *)(in_ECX + 0x78);
              if ((float10)1.0 < fVar8) {
                fVar8 = (float10)1;
              }
              local_48 = *(undefined4 *)(in_ECX + 100);
              local_44 = *(undefined4 *)(in_ECX + 0x68);
              local_40 = *(undefined4 *)(in_ECX + 0x6c);
              FUN_0056b6e7(in_ECX + 0x58,(float)fVar8);
              local_6 = FUN_00921ea8();
              local_7 = FUN_00921ea8();
              uVar4 = FUN_00921ea8();
              piVar7 = local_30;
              uVar6 = local_5;
            }
            else {
              uVar6 = *(undefined1 *)(in_ECX + 0x74);
              uVar4 = local_5;
            }
            iVar1 = local_1c + 1;
            local_20 = local_20 + 1;
            fVar2 = (float)local_20;
            local_14 = CONCAT13(uVar6,CONCAT21(CONCAT11(local_6,local_7),uVar4));
            *(undefined4 *)(local_28 + local_1c * 4) = local_14;
            if (local_20 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            local_1c = iVar1;
          } while (fVar2 < local_c != (fVar2 == local_c));
        }
        local_18 = local_18 + 1;
        fVar2 = (float)local_18;
        if (local_18 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
      } while (fVar2 < local_c != (fVar2 == local_c));
    }
    (**(code **)(*(int *)*piVar7 + 0x10))(1);
  }
  return;
}


