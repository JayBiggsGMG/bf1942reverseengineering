/*
 * Program: BF1942_r.exe
 * Function: FUN_0072b339
 * Entry: 0072b339
 * Naming: address-based
 */


void FUN_0072b339(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  int local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_44 = in_ECX;
  if (((DAT_00c7443c != 1) || (DAT_00c74440 != 1)) || (DAT_00c74444 != 0)) {
    DAT_00c7443c = 1;
    DAT_00c74440 = 1;
    DAT_00c74444 = 0;
    iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x11,1);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_24,0x46c,local_40);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x11,1);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x10,1);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x46d,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x10,1);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x12,0);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x46e,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x12,0);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (DAT_00c74388 != -1) {
    DAT_00c74388 = -1;
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x3c,0xffffffff);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x3f2,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x3c,0xffffffff);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (((DAT_00c743ac != 7) || (DAT_00c743bc != 2)) || (DAT_00c743cc != 3)) {
    DAT_00c743ac = 7;
    DAT_00c743bc = 2;
    DAT_00c743cc = 3;
    iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,7);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x40f,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,7);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x410,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,3);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x411,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,3);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (((DAT_00c743b0 != 4) || (DAT_00c743c0 != 1)) || (DAT_00c743d0 != 0)) {
    DAT_00c743b0 = 4;
    DAT_00c743c0 = 1;
    DAT_00c743d0 = 0;
    iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,4);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x40f,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,4);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x410,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,0);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x411,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,0);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (DAT_00c73fd8 != '\0') {
    DAT_00c73fd8 = '\0';
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,0);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0xa5,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,0);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (DAT_00c73fcc != '\x01') {
    DAT_00c73fcc = '\x01';
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xf,1);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x60,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xf,1);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (DAT_00c73fd0 != 5) {
    DAT_00c73fd0 = 5;
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x19,5);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x77,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x19,5);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (DAT_00c73fd4 != 0) {
    DAT_00c73fd4 = 0;
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,0);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x8e,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,0);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (DAT_00c73ff0 != '\x01') {
    DAT_00c73ff0 = '\x01';
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,1);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_40,0x125,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,1);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (DAT_00c73ff8 != 1) {
    DAT_00c73ff8 = 1;
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,7,1);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar1 = FUN_006018db(0,local_40,0x154,local_24);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,7,1);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if (DAT_00c73fec != 2) {
    DAT_00c73fec = 2;
    (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x17,2);
  }
  local_8 = **(int **)(local_44 + 4);
  if ((int *)local_8 != *(int **)(local_44 + 4)) {
    do {
      iVar1 = local_8;
      (**(code **)(*DAT_00c549c4 + 0x78))
                (*(undefined4 *)(*(int *)(local_44 + 0x30) + *(int *)(local_8 + 0xc) * 4),0);
      (**(code **)(*DAT_00c549c4 + 0x7c))(DAT_00c753c0,0);
      if (*(int *)(*(int *)(*(int *)(local_44 + 0x40) + *(int *)(iVar1 + 0xc) * 4) + 0x24) == 0) {
        FUN_00729878();
      }
      FUN_00695f97();
      (**(code **)(*DAT_00c549c4 + 0x88))(4,0,*(int *)(iVar1 + 0x10) / 3);
      FUN_004da751();
    } while (local_8 != *(int *)(local_44 + 4));
  }
  if (DAT_00c6b215 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x45;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b215 = '\x01';
  }
  if (DAT_00c6b1d4 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 4;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1d4 = '\x01';
  }
  if (DAT_00c6b225 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x55;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b225 = '\x01';
  }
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
  if (DAT_00c6b214 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0x44;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b214 = '\x01';
  }
  if (DAT_00c6b1d8 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 8;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1d8 = '\x01';
  }
  if (DAT_00c6b1da == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 10;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1da = '\x01';
  }
  if (DAT_00c6b1d9 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 9;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1d9 = '\x01';
  }
  if (DAT_00c6b1d7 == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 7;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1d7 = '\x01';
  }
  if (DAT_00c6b1dc == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0xc;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1dc = '\x01';
  }
  if (DAT_00c6b1db == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0xb;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1db = '\x01';
  }
  if (DAT_00c6b1de == '\0') {
    (&DAT_00c6afd0)[DAT_00c6afcc] = 0xe;
    DAT_00c6afcc = DAT_00c6afcc + 1;
    DAT_00c6b1de = '\x01';
  }
  return;
}


