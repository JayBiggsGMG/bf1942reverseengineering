/*
 * Program: BF1942_r.exe
 * Function: FUN_00709360
 * Entry: 00709360
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00709360(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198;
  float local_194;
  float local_18c;
  float local_188;
  float local_c4;
  float local_c0;
  float local_bc;
  int local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  int *local_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [31];
  char local_49;
  int local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float *local_c;
  uint local_8;
  
  FUN_0069e766();
  if (DAT_00c7400d != '\0') {
    DAT_00c7400d = '\0';
    iVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1d,0);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_28,0x1de,local_44);
      uVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1d,0);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
  }
  if (DAT_00c7400c != '\0') {
    DAT_00c7400c = '\0';
    iVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,0);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x1c7,local_28);
      uVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,0);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  if (DAT_00c745a8 != 1) {
    DAT_00c745a8 = 1;
    iVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x16,1);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x544,local_28);
      uVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x16,1);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  if (DAT_00c73fcc != '\x01') {
    DAT_00c73fcc = '\x01';
    iVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xf,1);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x60,local_28);
      uVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xf,1);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  if (DAT_00c73fd8 != '\x01') {
    DAT_00c73fd8 = '\x01';
    iVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,1);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0xa5,local_28);
      uVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,1);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  if ((DAT_00c73fdc != 5) || (DAT_00c73fe0 != 6)) {
    DAT_00c73fdc = 5;
    DAT_00c73fe0 = 6;
    iVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,5);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0xbf,local_28);
      uVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,5);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    iVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,6);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0xc0,local_28);
      uVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,6);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  if (DAT_00c73ff0 != '\0') {
    DAT_00c73ff0 = '\0';
    iVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,0);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x125,local_28);
      uVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,0);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  _DAT_00c74410 = 3;
  _DAT_00c74414 = 3;
  _DAT_00c7440c = 1;
  iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0xd,1);
  if (iVar5 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_44,0x44d,local_28);
    uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0xd,1);
    uVar6 = FUN_004b299a(uVar6);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,uVar6);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0xe,3);
  if (iVar5 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_44,0x44e,local_28);
    uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0xe,3);
    uVar6 = FUN_004b299a(uVar6);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,uVar6);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x19,3);
  if (iVar5 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_44,0x44f,local_28);
    uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x19,3);
    uVar6 = FUN_004b299a(uVar6);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,uVar6);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  _DAT_00c7441c = 3;
  _DAT_00c74420 = 3;
  _DAT_00c74418 = 1;
  iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xd,1);
  if (iVar5 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_44,0x44d,local_28);
    uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xd,1);
    uVar6 = FUN_004b299a(uVar6);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,uVar6);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xe,3);
  if (iVar5 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_44,0x44e,local_28);
    uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xe,3);
    uVar6 = FUN_004b299a(uVar6);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,uVar6);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x19,3);
  if (iVar5 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_44,0x44f,local_28);
    uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x19,3);
    uVar6 = FUN_004b299a(uVar6);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,uVar6);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  local_49 = '\0';
  if (*(int *)(local_48 + 0x44) == 0) {
    if (((DAT_00c743ac != 2) || (DAT_00c743bc != 2)) || (DAT_00c743cc != 0)) {
      DAT_00c743ac = 2;
      DAT_00c743bc = 2;
      DAT_00c743cc = 0;
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,2);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,2);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,0);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,0);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743dc != 2) || (DAT_00c743ec != 2)) || (DAT_00c743fc != 0)) {
      DAT_00c743dc = 2;
      DAT_00c743ec = 2;
      DAT_00c743fc = 0;
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,4,2);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42e,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,4,2);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,5,2);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42f,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,5,2);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,6,0);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x430,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,6,0);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743b0 != 0xc) || (DAT_00c743c0 != 1)) || (DAT_00c743d0 != 2)) {
      DAT_00c743b0 = 0xc;
      DAT_00c743c0 = 1;
      DAT_00c743d0 = 2;
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,0xc);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,0xc);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,2);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,2);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743e0 != 0xc) || (DAT_00c743f0 != 1)) || (DAT_00c74400 != 2)) {
      DAT_00c743e0 = 0xc;
      DAT_00c743f0 = 1;
      DAT_00c74400 = 2;
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,0xc);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42e,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,0xc);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,1);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42f,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,1);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,6,2);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x430,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,6,2);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743b4 != 5) || (DAT_00c743c4 != 1)) || (DAT_00c743d4 != 0)) {
      DAT_00c743b4 = 5;
      DAT_00c743c4 = 1;
      DAT_00c743d4 = 0;
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,1,5);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,1,5);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,2,1);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,2,1);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,3,0);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,3,0);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743e4 != 2) || (DAT_00c743f4 != 1)) || (DAT_00c74404 != 0)) {
      DAT_00c743e4 = 2;
      DAT_00c743f4 = 1;
      DAT_00c74404 = 0;
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,4,2);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42e,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,4,2);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,5,1);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42f,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,5,1);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,6,0);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x430,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,6,0);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743b8 != 1) || (DAT_00c743c8 != 2)) || (DAT_00c743d8 != 0)) {
      DAT_00c743b8 = 1;
      DAT_00c743c8 = 2;
      DAT_00c743d8 = 0;
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,1,1);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,1,1);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,2,2);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,2,2);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,3,0);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,3,0);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743e8 != 1) || (DAT_00c743f8 != 2)) || (DAT_00c74408 != 0)) {
      DAT_00c743e8 = 1;
      DAT_00c743f8 = 2;
      DAT_00c74408 = 0;
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,4,1);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42e,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,4,1);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,5,2);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42f,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,5,2);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar5 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,6,0);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        iVar5 = FUN_006018db(0,local_44,0x430,local_28);
        uVar6 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,6,0);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar7)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
  }
  else {
    local_49 = '\x01';
    FUN_00696102();
  }
  iVar5 = (**(code **)(*param_1 + 0x60))();
  iVar8 = (**(code **)(*param_1 + 0x5c))();
  local_1b4 = *(undefined4 *)(iVar8 + 0x30);
  uStack_1b0 = *(undefined4 *)(iVar8 + 0x34);
  uStack_1ac = *(undefined4 *)(iVar8 + 0x38);
  local_b4 = *(undefined4 *)(iVar5 + 0x20);
  local_b0 = *(float *)(iVar5 + 0x24);
  local_ac = *(float *)(iVar5 + 0x28);
  fVar12 = (float10)FUN_006038ea(local_ac,local_b4);
  local_98 = 0.0;
  local_94 = 0.0;
  thunk_FUN_00427422((float)((float10)1.5707964 + fVar12));
  param_1 = (int *)0x0;
  iVar5 = FUN_00707735();
  if (iVar5 != 0) {
    do {
      uVar10 = (int)param_1 + 1;
      local_8 = uVar10;
      uVar9 = FUN_00707735();
      if (uVar10 < uVar9) {
        local_84 = *(int *)(*(int *)(*(int *)(*(int *)(local_48 + 0x4c) + (int)param_1 * 8) + 0x18)
                           + 0x1ac);
        local_6c = (int *)(*(int *)(local_48 + 0x4c) + uVar10 * 8);
        do {
          if (local_84 != *(int *)(*(int *)(*local_6c + 0x18) + 0x1ac)) break;
          local_6c = local_6c + 2;
          uVar10 = uVar10 + 1;
          local_8 = uVar10;
          uVar9 = FUN_00707735();
        } while (uVar10 < uVar9);
      }
      FUN_00695f97();
      FUN_00695f97();
      iVar5 = uVar10 - (int)param_1;
      local_b8 = iVar5;
      (**(code **)(**(int **)(local_48 + 0x40) + 0xc))(&local_c,0,iVar5 * 0xd8);
      if (local_c == (float *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"Engine\\GeomBase\\TreeRenderer.cpp");
        iVar8 = FUN_006018db(4,local_44,0x1da,local_28);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                        "Failed to lock billboard vertex buffer -- DirectX problem");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar8 = *(int *)(*(int *)(*(int *)(*(int *)(local_48 + 0x4c) + (int)param_1 * 8) + 0x18) +
                      0x118);
      fVar1 = (float)iVar8;
      if (iVar8 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_6c = (int *)(1.0 / fVar1);
      if (iVar5 != 0) {
        local_7c = (float)((uint)local_7c & 0xff000000);
        local_9c = (int)param_1 * 8;
        local_84 = iVar5;
        do {
          piVar11 = (int *)(*(int *)(local_48 + 0x4c) + local_9c);
          iVar5 = *piVar11;
          FUN_00632083(iVar5 + 0x168);
          iVar8 = *(int *)(iVar5 + 0x9c);
          local_80 = (float)CONCAT13((char)piVar11[1],(undefined3)local_80);
          local_a8 = local_94 * *(float *)(iVar5 + 300);
          local_1a8 = *(float *)(iVar8 + 0x10);
          local_1a4 = *(float *)(iVar8 + 0x14);
          local_a0 = -(local_98 * *(float *)(iVar5 + 300));
          local_1a0 = *(float *)(iVar8 + 0x18);
          local_90 = local_1a8 * *(float *)(iVar5 + 0x130) * 2.0;
          local_8c = local_1a4 * *(float *)(iVar5 + 0x130) * 2.0;
          local_88 = local_1a0 * *(float *)(iVar5 + 0x130) * 2.0;
          fVar12 = (float10)FUN_0075260f(&local_1b4);
          iVar8 = *(int *)(*(int *)(iVar5 + 0x18) + 0x100);
          fVar13 = (float10)iVar8;
          if (iVar8 < 0) {
            fVar13 = fVar13 + (float10)4.2949673e+09;
          }
          thunk_FUN_00420180((float)(fVar13 * fVar12));
          uVar3 = local_80._3_1_;
          local_7c = (float)((uint)local_7c & 0xffffff);
          uVar4 = FUN_00921ea8();
          if (local_49 == '\0') {
            local_80 = (float)CONCAT13(uVar4,(undefined3)local_80);
          }
          else {
            local_7c = (float)CONCAT13(uVar4,(undefined3)local_7c);
          }
          fVar12 = extraout_ST0 * (float10)(float)local_6c;
          fVar13 = (float10)(float)local_6c + fVar12;
          fVar14 = (float10)(float)local_6c + fVar13;
          local_c4 = *(float *)(iVar5 + 0x120) - local_a8;
          local_c0 = *(float *)(iVar5 + 0x124);
          local_bc = *(float *)(iVar5 + 0x128) - local_a0;
          *local_c = local_c4;
          local_c[1] = local_c0;
          local_c[2] = local_bc;
          local_c[3] = local_80;
          local_c[4] = local_7c;
          local_c[5] = (float)fVar13;
          local_c[6] = 1.0;
          local_c[7] = (float)fVar14;
          local_c[8] = 1.0;
          local_18c = *(float *)(iVar5 + 0x124);
          local_188 = *(float *)(iVar5 + 0x128) - local_a0;
          local_c[9] = (*(float *)(iVar5 + 0x120) - local_a8) + local_90;
          local_c[10] = local_18c + local_8c;
          local_c[0xb] = local_188 + local_88;
          local_c[0xc] = local_80;
          local_c[0xd] = local_7c;
          local_c[0xe] = (float)fVar13;
          local_c[0xf] = 0.0;
          local_c[0x10] = (float)fVar14;
          local_c[0x11] = 0.0;
          fVar1 = *(float *)(iVar5 + 0x124);
          fVar2 = *(float *)(iVar5 + 0x128);
          local_c[0x12] = local_a8 + *(float *)(iVar5 + 0x120);
          local_c[0x13] = fVar1;
          local_c[0x14] = local_a0 + fVar2;
          local_c[0x15] = local_80;
          local_c[0x16] = local_7c;
          local_c[0x17] = (float)fVar12;
          local_c[0x18] = 1.0;
          local_c[0x19] = (float)fVar13;
          local_c[0x1a] = 1.0;
          local_198 = *(float *)(iVar5 + 0x124);
          local_194 = *(float *)(iVar5 + 0x128) - local_a0;
          local_c[0x1b] = (*(float *)(iVar5 + 0x120) - local_a8) + local_90;
          local_c[0x1c] = local_198 + local_8c;
          local_c[0x1d] = local_194 + local_88;
          local_c[0x1e] = local_80;
          local_c[0x1f] = local_7c;
          local_c[0x20] = (float)fVar13;
          local_c[0x21] = 0.0;
          local_c[0x22] = (float)fVar14;
          local_c[0x23] = 0.0;
          local_b0 = *(float *)(iVar5 + 0x124);
          local_ac = local_a0 + *(float *)(iVar5 + 0x128);
          local_c[0x24] = local_a8 + *(float *)(iVar5 + 0x120) + local_90;
          local_c[0x25] = local_b0 + local_8c;
          local_c[0x26] = local_ac + local_88;
          local_c[0x27] = local_80;
          local_c[0x28] = local_7c;
          local_c[0x29] = (float)fVar12;
          local_c[0x2a] = 0.0;
          local_c[0x2b] = (float)fVar13;
          local_c[0x2c] = 0.0;
          local_78 = local_a8 + *(float *)(iVar5 + 0x120);
          local_74 = *(float *)(iVar5 + 0x124);
          local_70 = local_a0 + *(float *)(iVar5 + 0x128);
          local_c[0x2d] = local_78;
          local_c[0x2e] = local_74;
          local_c[0x2f] = local_70;
          local_c[0x30] = local_80;
          local_c[0x31] = local_7c;
          local_c[0x32] = (float)fVar12;
          local_9c = local_9c + 8;
          local_c[0x33] = 1.0;
          local_c[0x34] = (float)fVar13;
          local_c[0x35] = 1.0;
          local_c = local_c + 0x36;
          local_84 = local_84 + -1;
          local_80 = (float)CONCAT13(uVar3,(undefined3)local_80);
        } while (local_84 != 0);
        local_84 = 0;
        iVar5 = local_b8;
      }
      iVar8 = local_48;
      (**(code **)(**(int **)(local_48 + 0x40) + 0x10))(1);
      (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(iVar8 + 0x40),0);
      (**(code **)(*DAT_00c549c4 + 0x84))(4,0,iVar5 * 2);
      uVar9 = local_8;
      param_1 = (int *)local_8;
      uVar10 = FUN_00707735();
    } while (uVar9 < uVar10);
  }
  FUN_00695eba();
  if (DAT_00c6b1e9 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x19;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1e9 = '\x01';
  }
  if (DAT_00c6b1e8 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x18;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1e8 = '\x01';
  }
  if (DAT_00c6b1e6 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x16;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1e6 = '\x01';
  }
  if (DAT_00c6b1d8 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 8;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1d8 = '\x01';
  }
  if (DAT_00c6b1d7 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 7;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1d7 = '\x01';
  }
  if (DAT_00c6b1d4 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 4;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1d4 = '\x01';
  }
  if (DAT_00c6b1dc == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0xc;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1dc = '\x01';
  }
  if (DAT_00c6b231 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x61;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b231 = '\x01';
  }
  if (DAT_00c6b232 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x62;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b232 = '\x01';
  }
  if (DAT_00c6b215 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x45;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b215 = '\x01';
  }
  if (DAT_00c6b216 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x46;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b216 = '\x01';
  }
  if (*(int *)(local_48 + 0x44) == 0) {
    if (DAT_00c6b219 == '\0') {
      (&DAT_00c6afd0)[DAT_00c6afcc] = 0x49;
      DAT_00c6afcc = DAT_00c6afcc + 1;
      DAT_00c6b219 = '\x01';
    }
    if (DAT_00c6b21a == '\0') {
      (&DAT_00c6afd0)[DAT_00c6afcc] = 0x4a;
      DAT_00c6afcc = DAT_00c6afcc + 1;
      DAT_00c6b21a = '\x01';
    }
    if (DAT_00c6b21b == '\0') {
      (&DAT_00c6afd0)[DAT_00c6afcc] = 0x4b;
      DAT_00c6afcc = DAT_00c6afcc + 1;
      DAT_00c6b21b = '\x01';
    }
    if (DAT_00c6b21c == '\0') {
      (&DAT_00c6afd0)[DAT_00c6afcc] = 0x4c;
      DAT_00c6afcc = DAT_00c6afcc + 1;
      DAT_00c6b21c = '\x01';
    }
    if (DAT_00c6b21d == '\0') {
      (&DAT_00c6afd0)[DAT_00c6afcc] = 0x4d;
      DAT_00c6afcc = DAT_00c6afcc + 1;
      DAT_00c6b21d = '\x01';
    }
    if (DAT_00c6b21e == '\0') {
      (&DAT_00c6afd0)[DAT_00c6afcc] = 0x4e;
      DAT_00c6afcc = DAT_00c6afcc + 1;
      DAT_00c6b21e = '\x01';
    }
    if (DAT_00c6b21f == '\0') {
      (&DAT_00c6afd0)[DAT_00c6afcc] = 0x4f;
      DAT_00c6afcc = DAT_00c6afcc + 1;
      DAT_00c6b21f = '\x01';
    }
    if (DAT_00c6b220 != '\0') goto LAB_0070b6ff;
    DAT_00c6b220 = '\x01';
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x50;
  }
  else {
    if (DAT_00c6b1d1 != '\0') goto LAB_0070b6ff;
    DAT_00c6b1d1 = '\x01';
    (&DAT_00c6afd0)[DAT_00c6afcc] = 1;
  }
  DAT_00c6afcc = DAT_00c6afcc + 1;
LAB_0070b6ff:
  FUN_0070912e(0,local_98,local_94);
  return;
}


