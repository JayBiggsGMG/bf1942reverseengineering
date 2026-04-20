/*
 * Program: BF1942_r.exe
 * Function: FUN_007af596
 * Entry: 007af596
 * Naming: address-based
 */


void FUN_007af596(void)

{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d4 [16];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [32];
  int *local_7c;
  int *local_70;
  int *local_64;
  int local_5c;
  int *local_58;
  int local_54;
  int local_50;
  int local_4c;
  int *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_48 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  local_18 = *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x38) + 0x60);
  FUN_008e8c9b();
  local_8 = 0;
  FUN_007814b9();
  local_10 = (int *)*local_7c;
  if (local_10 != local_7c) {
    do {
      piVar7 = local_10;
      piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
      if (piVar3 != (int *)0x0) {
        pcVar9 = "KnifeAllies";
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar3 + 0x14))();
        uStack_b4 = 0x7af611;
        bVar2 = std::operator!=(pbVar4,pcVar9);
        if (bVar2) {
          pcVar9 = "KnifeAxis";
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar3 + 0x14))();
          uStack_b4 = 0x7af62a;
          bVar2 = std::operator!=(pbVar4,pcVar9);
          if (bVar2) {
            local_8 = local_8 + (uint)*(ushort *)(piVar7 + 4);
          }
        }
      }
      thunk_FUN_00421f1d();
    } while (local_10 != local_7c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"DEBRIEFING_BULLETS_FIRED");
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_0060237b(abStack_d4,local_34);
  FUN_008e87c8(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_8);
  FUN_008e8665(1);
  local_14 = 0;
  FUN_007814b9();
  local_10 = (int *)*local_64;
  if (local_10 != local_64) {
    do {
      local_c = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
      if (local_c != (int *)0x0) {
        pcVar9 = "KnifeAllies";
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*local_c + 0x14))();
        uStack_b4 = 0x7af71b;
        bVar2 = std::operator!=(pbVar4,pcVar9);
        if (bVar2) {
          pcVar9 = "KnifeAxis";
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*local_c + 0x14))();
          uStack_b4 = 0x7af735;
          bVar2 = std::operator!=(pbVar4,pcVar9);
          if (bVar2) {
            local_14 = local_14 + (uint)*(ushort *)(local_10 + 4);
          }
        }
      }
      thunk_FUN_00421f1d();
    } while (local_10 != local_64);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"DEBRIEFING_BULLETS_HIT");
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_0060237b(abStack_d4,local_34);
  FUN_008e87c8(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_14);
  FUN_008e8665(1);
  if (local_8 == 0) {
    local_c = (int *)0x0;
  }
  else {
    local_c = (int *)FUN_00921ea8();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"DEBRIEFING_HIT_RATIO");
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_0060237b(abStack_d4,local_34);
  FUN_008e87c8(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_00601cbf(abStack_d4,&DAT_00af4c04,local_c,0x25);
  FUN_008e8665(1);
  local_8 = 0;
  local_14 = 0;
  local_3c = 0;
  local_40 = 0;
  local_4c = 0;
  local_50 = 0;
  local_44 = 0;
  local_38 = 0;
  local_c = (int *)0x0;
  FUN_007814b9();
  local_10 = (int *)*local_70;
  if (local_10 != local_70) {
    do {
      piVar7 = local_10;
      piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
      if ((piVar3 != (int *)0x0) &&
         (local_58 = (int *)(**(code **)(*piVar3 + 8))(), local_58 != (int *)0x0)) {
        local_54 = (**(code **)(*local_58 + 0x80))();
        iVar5 = (**(code **)(*local_58 + 0x78))();
        if ((local_54 == 0) || (local_54 == 1)) {
          uVar6 = (uint)*(ushort *)(piVar7 + 4);
          local_14 = local_14 + uVar6;
        }
        else if (iVar5 == 2) {
          uVar6 = (uint)*(ushort *)(piVar7 + 4);
          local_3c = local_3c + uVar6;
        }
        else if ((((local_54 == 3) || (local_54 == 0xe)) || (local_54 == 4)) || (local_54 == 2)) {
          uVar6 = (uint)*(ushort *)(piVar7 + 4);
          local_40 = local_40 + uVar6;
        }
        else if (((local_54 == 9) || (local_54 == 0xf)) || (local_54 == 8)) {
          uVar6 = (uint)*(ushort *)(piVar7 + 4);
          local_4c = local_4c + uVar6;
        }
        else if (local_54 == 0xc) {
          uVar6 = (uint)*(ushort *)(piVar7 + 4);
          local_50 = local_50 + uVar6;
        }
        else if (local_54 == 10) {
          uVar6 = (uint)*(ushort *)(piVar7 + 4);
          local_44 = local_44 + uVar6;
        }
        else if (local_54 == 0xb) {
          uVar6 = (uint)*(ushort *)(piVar7 + 4);
          local_38 = local_38 + uVar6;
        }
        else {
          if (local_54 != 0xd) goto LAB_007af987;
          uVar6 = (uint)*(ushort *)(piVar7 + 4);
          local_c = (int *)((int)local_c + uVar6);
        }
        local_8 = local_8 + uVar6;
      }
LAB_007af987:
      thunk_FUN_00421f1d();
    } while (local_10 != local_70);
  }
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,"");
  FUN_008e8665(0);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,"");
  FUN_008e8665(1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"DEBRIEFING_OVERALL_VEHICLES_DESTROYED");
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_0060237b(abStack_d4,local_34);
  FUN_008e87c8(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_8);
  FUN_008e8665(1);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,"");
  FUN_008e8665(0);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,"");
  FUN_008e8665(1);
  if (0 < local_14) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"DEBRIEFING_TANKS_DESTROYED");
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_0060237b(abStack_d4,local_34);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_14);
    FUN_008e8665(1);
  }
  if (0 < local_3c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"DEBRIEFING_AIRPLANES_DESTROYED");
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_0060237b(abStack_d4,local_34);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_3c);
    FUN_008e8665(1);
  }
  if (0 < local_40) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"DEBRIEFING_SUPPORT_VEHICLES_DESTROYED");
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_0060237b(abStack_d4,local_34);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_40);
    FUN_008e8665(1);
  }
  if (0 < local_4c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"DEBRIEFING_STATIONARY_WEAPONS_DESTROYED");
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_0060237b(abStack_d4,local_34);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_4c);
    FUN_008e8665(1);
  }
  if (0 < local_50) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"DEBRIEFING_CARRIERS_DESTROYED");
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_0060237b(abStack_d4,local_34);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_50);
    FUN_008e8665(1);
  }
  if (0 < local_44) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"DEBRIEFING_DESTROYERS_DESTROYED");
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_0060237b(abStack_d4,local_34);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_44);
    FUN_008e8665(1);
  }
  if (0 < local_38) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"DEBRIEFING_BATTLESHIPS_DESTROYED");
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_0060237b(abStack_d4,local_34);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_38);
    FUN_008e8665(1);
  }
  if (0 < (int)local_c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"DEBRIEFING_SUBMARINES_DESTROYED");
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_0060237b(abStack_d4,local_34);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uStack_b4 = 0x3f800000;
    uStack_b8 = 0x3f800000;
    FUN_00601cbf(abStack_d4,&DAT_00af43a8,local_c);
    FUN_008e8665(1);
  }
  local_c = (int *)0x1;
  local_54 = (**(code **)(*DAT_00c285dc + 0x30))();
  puVar1 = *(undefined4 **)(local_54 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)*puVar1;
  }
  if (puVar8 != puVar1) {
    do {
      piVar7 = (int *)thunk_FUN_004204e0();
      if ((piVar7 == local_48) || (3 < (int)local_c)) break;
      puVar8 = (undefined4 *)*puVar8;
      local_c = (int *)((int)local_c + 1);
    } while (puVar8 != *(undefined4 **)(local_54 + 4));
  }
  piVar7 = local_48;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  if (piVar7[0x2b] == 2) {
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00c1de90 + 0x5e8);
  }
  else {
    if (piVar7[0x2b] != 1) goto LAB_007aff74;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00c1de90 + 0x588);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_9c,pbVar4);
LAB_007aff74:
  FUN_008e8c9b();
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,"");
  FUN_008e8665(0);
  uStack_b4 = 0x41800000;
  uStack_b8 = 0x41800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,local_9c);
  uStack_bc = FUN_008e3ec4(*(undefined4 *)(local_5c + 4));
  uStack_c0 = 1;
  uStack_c4 = 0x7afff9;
  FUN_008e8728();
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  uStack_bc = 0x7b001a;
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar7 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,pbVar4);
  FUN_008e8665(2);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_00601cbf(abStack_d4,&DAT_00af43a8,piVar7[0x52]);
  FUN_008e8665(3);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_00601cbf(abStack_d4,&DAT_00af43a8,piVar7[0x4b]);
  FUN_008e8665(4);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  FUN_00601cbf(abStack_d4,&DAT_00af43a8,piVar7[0x4a]);
  FUN_008e8665(5);
  uStack_b4 = 0x3f800000;
  uStack_b8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,"");
  FUN_008e8665(6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  thunk_FUN_004238e1();
  thunk_FUN_004238e1();
  thunk_FUN_004238e1();
  return;
}


