/*
 * Program: BF1942_r.exe
 * Function: FUN_00914d36
 * Entry: 00914d36
 * Naming: address-based
 */


undefined4 * FUN_00914d36(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  ushort uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  undefined4 local_88;
  uint local_84;
  undefined4 local_80;
  undefined2 *local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined2 local_2c;
  ushort local_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;
  ushort local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  char *local_18;
  int local_14;
  size_t local_10;
  void *local_c;
  undefined4 *local_8;
  
  iVar1 = *(int *)(*(int *)(DAT_00d07898 + 0x10) + 0x28);
  local_14 = 0x2b11;
  if (iVar1 == 1) {
    local_14 = 0x5622;
  }
  if (iVar1 == 2) {
    local_14 = 0xac44;
  }
  *(undefined1 *)(in_ECX + 1) = 0;
  *(undefined1 *)((int)in_ECX + 5) = 0;
  in_ECX[2] = (uint)param_1 & 0xfffffff7;
  in_ECX[3] = 0;
  *in_ECX = 0;
  local_8 = in_ECX;
  memset(&local_2c,0,0x12);
  memset(&local_88,0,0x24);
  local_88 = 0x24;
  if (((uint)param_1 & 8) == 0) {
    local_84 = (uint)(*(char *)(*(int *)(DAT_00d07898 + 0x10) + 0x35) == '\0') * 4 + 4 | 0xa0;
  }
  else {
    local_84 = 0xa8;
  }
  if (((uint)param_1 & 1) == 0) {
    if (((uint)param_1 & 2) != 0) {
      local_84 = local_84 | 0x40;
      puVar7 = &DAT_00bcbbc0;
      goto LAB_00914df7;
    }
    if (((uint)param_1 & 4) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"BFSoundEngine\\Voice.cpp");
      iVar1 = FUN_006018db(4,local_64,0x41,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Invalid voice type!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      goto LAB_00914e96;
    }
    local_84 = local_84 | 0x40;
    puVar7 = &DAT_00bcbbc0;
    local_2a = 2;
  }
  else {
    local_84 = local_84 | 0x20010;
    puVar7 = &DAT_00bc5acc;
LAB_00914df7:
    local_2a = 1;
  }
  local_74 = *puVar7;
  uStack_70 = puVar7[1];
  uStack_6c = puVar7[2];
  uStack_68 = puVar7[3];
LAB_00914e96:
  local_2c = 1;
  local_1e = 0x10;
  local_1c = 0;
  local_20 = (ushort)(((ulonglong)local_2a << 4) / 8);
  local_24 = (uint)local_20 * local_14;
  uStack_28 = (undefined2)local_14;
  uStack_26 = (undefined2)((uint)local_14 >> 0x10);
  thunk_FUN_004913f1();
  iVar1 = FUN_00921ea8();
  local_8[4] = iVar1;
  if ((float)(iVar1 / 2) != (float)iVar1 * 0.5) {
    local_8[4] = iVar1 + 1;
  }
  local_80 = local_8[4];
  local_78 = &local_2c;
  piVar2 = (int *)FUN_007287fd();
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"dsObj");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"BFSoundEngine\\Voice.cpp");
    iVar1 = FUN_006018db(3,local_48,0x54,local_64);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Failed to acquire DS");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  }
  iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,&local_88,local_8 + 3,0);
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"BFSoundEngine\\Voice.cpp");
    local_18 = (char *)FUN_006018db(0,local_48,0x55,local_64);
    uVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&local_88,local_8 + 3,0);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_a4,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)((int)local_18 + 0x40),
                    pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  }
  if (local_8[3] != 0) {
    param_1 = "Yes";
    if ((local_84 & 8) == 0) {
      param_1 = "No";
    }
    local_18 = "Yes";
    if ((local_84 & 4) == 0) {
      local_18 = "No";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"BFSoundEngine\\Voice.cpp");
    iVar5 = FUN_006018db(0,local_48,0x5a,local_64);
    pcVar13 = " sw: ";
    pcVar11 = " hw: ";
    pcVar10 = " kHz";
    pcVar9 = " channels, ";
    iVar1 = local_14;
    pcVar12 = local_18;
    uVar8 = local_2a;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Voice created. ");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar8);
    pbVar6 = std::operator<<(pbVar6,pcVar9);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar1);
    pbVar6 = std::operator<<(pbVar6,pcVar10);
    pbVar6 = std::operator<<(pbVar6,pcVar11);
    pbVar6 = std::operator<<(pbVar6,pcVar12);
    pbVar6 = std::operator<<(pbVar6,pcVar13);
    std::operator<<(pbVar6,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    local_c = (void *)0x0;
    local_10 = 0;
    iVar1 = (**(code **)(*(int *)local_8[3] + 0x2c))((int *)local_8[3],0,0,&local_c,&local_10,0,0,2)
    ;
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"BFSoundEngine\\Voice.cpp");
      iVar1 = FUN_006018db(0,local_48,0x5f,local_64);
      uVar3 = (**(code **)(*(int *)local_8[3] + 0x2c))
                        ((int *)local_8[3],0,0,&local_c,&local_10,0,0,2);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_a4,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    if ((local_c == (void *)0x0) || (local_10 == 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"pBuffer && pBuffSize");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"BFSoundEngine\\Voice.cpp");
      iVar1 = FUN_006018db(3,local_48,0x60,local_64);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Failed to lock DS buffer");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    memset(local_c,0,local_10);
    puVar7 = local_8 + 3;
    piVar2 = (int *)*puVar7;
    iVar1 = (**(code **)(*piVar2 + 0x4c))(piVar2,local_c,local_10,0,0);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"BFSoundEngine\\Voice.cpp");
      iVar1 = FUN_006018db(0,local_48,0x62,local_64);
      piVar2 = (int *)*puVar7;
      uVar3 = (**(code **)(*piVar2 + 0x4c))(piVar2,local_c,local_10,0,0);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_a4,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    *(byte *)((int)local_8 + 6) = (byte)(local_84 >> 2) & 1;
  }
  return local_8;
}


