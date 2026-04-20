/*
 * Program: BF1942_r.exe
 * Function: FUN_006db174
 * Entry: 006db174
 * Naming: address-based
 */


void FUN_006db174(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  DAT_00c7459c = *(int **)(in_ECX + 0x6c + *(int *)(param_1 + 0xc) * 4);
  if (DAT_00c7459c == (int *)0x0) {
    if ((DAT_00c6b250 != '\0') &&
       ((iVar2 = (**(code **)(*DAT_00c549c4 + 0x138))(), iVar2 == 0 ||
        (uVar3 = (**(code **)(*DAT_00c549c4 + 0x13c))(), uVar3 < 0x60)))) {
      piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
      (**(code **)(*piVar1 + 0x1f0))(0);
      DAT_00c6b250 = '\0';
      DAT_00c6b270 = 0;
    }
  }
  else {
    piVar1 = (int *)(**(code **)(*DAT_00c7459c + 8))(0x10c926);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
    local_c = *piVar1;
    if (DAT_00c6b270 != local_c) {
      DAT_00c6b270 = local_c;
      if (DAT_00c7459c == (int *)0x0) {
LAB_006db239:
        if (DAT_00c6b250 != '\0') {
          piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
          (**(code **)(*piVar1 + 0x1f0))(0);
          DAT_00c6b250 = '\0';
        }
      }
      else {
        (**(code **)(*DAT_00c7459c + 0x10))();
        iVar2 = FUN_0050cb7f();
        if (iVar2 == 0) goto LAB_006db239;
        if ((DAT_00c6b250 == '\0') &&
           ((iVar2 = (**(code **)(*DAT_00c549c4 + 0x138))(), iVar2 == 0 ||
            (uVar3 = (**(code **)(*DAT_00c549c4 + 0x13c))(), uVar3 < 0x60)))) {
          piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
          (**(code **)(*piVar1 + 0x1f0))(1);
          DAT_00c6b250 = '\x01';
        }
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,local_c);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        iVar2 = FUN_006018db(0,local_28,0x52a,local_44);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,local_c);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar5)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
  }
  local_c = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x14);
  if ((DAT_00c73fdc != iVar2) || (DAT_00c73fe0 != local_c)) {
    DAT_00c73fdc = iVar2;
    DAT_00c73fe0 = local_c;
    iVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,iVar2);
    if (iVar6 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0xbf,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,iVar2);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,local_c);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0xc0,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,local_c);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  local_c = *(int *)(param_1 + 4);
  if (local_c != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
    iVar2 = FUN_006018db(0,local_44,0xef,local_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "setVertexShaderConstant(17, gradiantLightingInfo, 5);");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    iVar2 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0x11,local_c,5);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x531,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0x11,local_c,5);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  local_c = *(int *)(param_1 + 8);
  if (local_c == 0) {
    if (((DAT_00c743b0 != 1) || (DAT_00c743c0 != 2)) || (DAT_00c743d0 != 0)) {
      DAT_00c743d0 = 0;
      DAT_00c743b0 = 1;
      DAT_00c743c0 = 2;
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,1);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,1);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,2);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,2);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,0);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,0);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743e0 == 1) && (DAT_00c743f0 == 2)) && (DAT_00c74400 == 0)) goto LAB_006dbedc;
    DAT_00c74400 = 0;
    DAT_00c743e0 = 1;
    DAT_00c743f0 = 2;
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,1);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x42e,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,1);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,2);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x42f,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,2);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,6,0);
    if (-1 < iVar2) goto LAB_006dbedc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar2 = FUN_006018db(0,local_44,0x430,local_28);
    uVar4 = 0;
  }
  else {
    iVar2 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0x1a,local_c,1);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x531,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0x1a,local_c,1);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    FUN_00695f97();
    if (((DAT_00c743b0 != 4) || (DAT_00c743c0 != 1)) || (DAT_00c743d0 != 2)) {
      DAT_00c743d0 = 2;
      DAT_00c743b0 = 4;
      DAT_00c743c0 = 1;
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,4);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,4);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,2);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,2);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743e0 == 2) && (DAT_00c743f0 == 1)) && (DAT_00c74400 == 2)) goto LAB_006dbedc;
    DAT_00c743e0 = 2;
    DAT_00c743f0 = 1;
    DAT_00c74400 = 2;
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,2);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x42e,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,2);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,1);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x42f,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,1);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,6,2);
    if (-1 < iVar2) goto LAB_006dbedc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar2 = FUN_006018db(0,local_44,0x430,local_28);
    uVar4 = 2;
  }
  uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,6,uVar4);
  uVar4 = FUN_004b299a(uVar4);
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_60,uVar4);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
LAB_006dbedc:
  if (*(int *)(param_1 + 0xc) != 8) {
    FUN_00695f97();
  }
  return;
}


