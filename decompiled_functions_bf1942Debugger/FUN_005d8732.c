/*
 * Program: BF1942_r.exe
 * Function: FUN_005d8732
 * Entry: 005d8732
 * Naming: address-based
 */


uint FUN_005d8732(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 extraout_var;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  uint extraout_EAX;
  undefined4 *puVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar7;
  uint uVar8;
  int in_ECX;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  char *pcVar12;
  float fVar13;
  char *pcVar14;
  undefined1 local_54 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int *local_10;
  float local_c;
  int *local_8;
  
  uVar1 = FUN_00603842();
  iVar7 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  local_8 = *(int **)(*(int *)(in_ECX + 0x3c) + 0x4c);
  FUN_00603842();
  FUN_006035fe(&param_3,10);
  if (((byte)param_3 & 1) != 0) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x54) + 4 + iVar7 * 0x28));
  }
  if (((byte)param_3 & 2) != 0) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x54) + 5 + iVar7 * 0x28));
  }
  if (((byte)param_3 & 4) != 0) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x54) + 6 + iVar7 * 0x28));
  }
  if (((byte)param_3 & 8) != 0) {
    uVar1 = FUN_005f03e5();
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x54) + 8 + iVar7 * 0x28),0,uVar1);
  }
  iVar3 = local_8[0x82];
  local_10 = local_8 + 0x98;
  iVar2 = (**(code **)(*local_10 + 0x14))(local_54);
  fVar9 = (float10)thunk_FUN_004273cc(*(undefined4 *)(iVar2 + 8));
  local_c = (float)fVar9;
  fVar9 = (float10)thunk_FUN_004273cc(iVar3);
  fVar9 = (float10)FUN_004ef93d(local_c,(float)fVar9);
  fVar13 = (float)fVar9;
  if (((byte)param_3 & 0x10) != 0) {
    FUN_0060460c(*(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x18 + iVar7 * 0x28),0x10,fVar13 * 1.25);
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar3 = local_8[0x80];
    puVar6 = (undefined4 *)(**(code **)(*local_10 + 0x14))(local_54);
    fVar9 = (float10)thunk_FUN_004273cc(*puVar6);
    local_c = (float)fVar9;
    fVar9 = (float10)thunk_FUN_004273cc(iVar3);
    fVar9 = (float10)FUN_004ef93d(local_c,(float)fVar9);
    fVar13 = (float)fVar9;
    if (((byte)param_3 & 0x20) != 0) {
      FUN_0060460c(*(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x1c + iVar7 * 0x28),0x10,fVar13 * 1.25
                  );
    }
    if (*(char *)(param_1 + 0x20) == '\0') {
      iVar3 = local_8[0x82];
      iVar2 = (**(code **)(*local_10 + 0x14))(local_54);
      fVar9 = (float10)thunk_FUN_004273cc(*(undefined4 *)(iVar2 + 8));
      local_c = (float)fVar9;
      fVar9 = (float10)thunk_FUN_004273cc(iVar3);
      fVar9 = (float10)FUN_004ef93d(local_c,(float)fVar9);
      if (((byte)param_3 & 0x40) != 0) {
        FUN_0060460c(*(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x14 + iVar7 * 0x28),0x10,
                     (float)fVar9 * 1.25);
      }
      if (*(char *)(param_1 + 0x20) == '\0') {
        if (((byte)param_3 & 0x80) != 0) {
          FUN_0060460c(*(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x20 + iVar7 * 0x28),0xc,0x3fa00000
                      );
        }
        if ((param_3._1_1_ & 1) != 0) {
          FUN_0060460c(*(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x24 + iVar7 * 0x28),0xc,0x3fa00000
                      );
        }
        if ((param_3._1_1_ & 2) != 0) {
          FUN_0060460c(*(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x10 + iVar7 * 0x28),0xc,0x3fa00000
                      );
        }
        uVar8 = FUN_00603903(*(undefined4 *)(in_ECX + 0x4c),0x20);
        if (*(char *)(param_1 + 0x20) == '\0') {
          FUN_00603842();
          *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
          iVar7 = FUN_00603842();
          iVar7 = iVar7 - *(int *)(in_ECX + 0x30);
          DAT_00c4cac4 = DAT_00c4cac4 + iVar7;
          return CONCAT31((int3)((uint)iVar7 >> 8),1);
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined1 *)(param_1 + 0x20) = 0;
        goto LAB_005d8c24;
      }
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 0x20) = 0;
      fVar10 = (float10)thunk_FUN_004273cc(*(undefined4 *)
                                            (*(int *)(in_ECX + 0x54) + 0x14 + iVar7 * 0x28));
      fVar9 = (float10)(float)fVar9 * (float10)1.25;
      uVar8 = CONCAT22(extraout_var_01,
                       (ushort)(fVar9 < fVar10) << 8 | (ushort)(NAN(fVar9) || NAN(fVar10)) << 10 |
                       (ushort)(fVar9 == fVar10) << 0xe);
      if (fVar9 >= fVar10) goto LAB_005d8c24;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
      iVar7 = FUN_006018db(0,local_2c,0xea,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                      "rotationalspeed out of bounds");
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 0x20) = 0;
      fVar9 = (float10)thunk_FUN_004273cc(*(undefined4 *)
                                           (iVar7 * 0x28 + 0x1c + *(int *)(in_ECX + 0x54)));
      fVar10 = (float10)fVar13 * (float10)1.25;
      uVar8 = CONCAT22(extraout_var_00,
                       (ushort)(fVar10 < fVar9) << 8 | (ushort)(NAN(fVar10) || NAN(fVar9)) << 10 |
                       (ushort)(fVar10 == fVar9) << 0xe);
      if (fVar10 >= fVar9) goto LAB_005d8c24;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
      iVar3 = FUN_006018db(0,local_2c,0xd9,local_48);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*local_8 + 0x14))();
      pcVar14 = " name ";
      pcVar12 = " limit ";
      fVar11 = *(float *)(iVar7 * 0x28 + 0x1c + *(int *)(in_ECX + 0x54));
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "current rotation0 out of bounds (or) failed to write value ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
      pbVar5 = std::operator<<(pbVar5,pcVar12);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar13);
      pbVar5 = std::operator<<(pbVar5,pcVar14);
      std::operator<<(pbVar5,pbVar4);
    }
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    pbVar4 = local_48;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    fVar9 = (float10)thunk_FUN_004273cc(*(undefined4 *)
                                         (iVar7 * 0x28 + 0x18 + *(int *)(in_ECX + 0x54)));
    fVar10 = (float10)fVar13 * (float10)1.25;
    uVar8 = CONCAT22(extraout_var,
                     (ushort)(fVar10 < fVar9) << 8 | (ushort)(NAN(fVar10) || NAN(fVar9)) << 10 |
                     (ushort)(fVar10 == fVar9) << 0xe);
    if (fVar10 >= fVar9) goto LAB_005d8c24;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
    iVar3 = FUN_006018db(0,local_48,0xce,local_2c);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0x14))();
    pcVar14 = " name ";
    pcVar12 = " limit ";
    fVar11 = *(float *)(iVar7 * 0x28 + 0x18 + *(int *)(in_ECX + 0x54));
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "current rotation out of bounds (or) failed to write value ");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
    pbVar5 = std::operator<<(pbVar5,pcVar12);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar13);
    pbVar5 = std::operator<<(pbVar5,pcVar14);
    std::operator<<(pbVar5,pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    pbVar4 = local_2c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  uVar8 = extraout_EAX;
LAB_005d8c24:
  return uVar8 & 0xffffff00;
}


