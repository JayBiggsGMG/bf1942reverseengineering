/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1f4c
 * Entry: 006f1f4c
 * Naming: address-based
 */


undefined4 FUN_006f1f4c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  int in_ECX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [220];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [12];
  undefined1 local_50 [12];
  undefined4 local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_5c,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar1 = FUN_006018db(5,local_5c,0x10e,local_24);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "applyVideoMode");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (param_1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"videoModeIndex >= 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    FUN_006018db(3,local_24,0x10f,local_5c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  }
  local_8 = param_1 * 0x14;
  puVar2 = (undefined4 *)(local_8 + *(int *)(in_ECX + 0xa8));
  *(undefined4 *)(in_ECX + 0xbc) = *puVar2;
  *(undefined4 *)(in_ECX + 0xc0) = puVar2[1];
  *(uint *)(in_ECX + 0xd8) = (uint)*(byte *)(puVar2 + 4);
  *(uint *)(in_ECX + 0xdc) = (uint)DAT_00bfe564;
  if (*(uint *)(in_ECX + 0xd8) == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar1 = FUN_006018db(5,local_24,0x11a,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Windowed Mode");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x20))(*(int **)(in_ECX + 0x8c),0,local_50);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
      local_8 = FUN_006018db(0,local_40,0x11c,local_24);
      uVar3 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x20))(*(int **)(in_ECX + 0x8c),0,local_50);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_138,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar4)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    *(undefined4 *)(in_ECX + 0xe8) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = local_44;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar1 = FUN_006018db(5,local_40,0x123,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "FullScreen Mode");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar5 = *(int *)(in_ECX + 0xa8) + local_8;
    iVar1 = *(int *)(iVar5 + 8);
    if (iVar1 == 0x10) {
      *(undefined4 *)(in_ECX + 0xc4) = 0x17;
    }
    else if (iVar1 == 0x18) {
      *(undefined4 *)(in_ECX + 0xc4) = 0x14;
    }
    else if (iVar1 == 0x20) {
      *(undefined4 *)(in_ECX + 0xc4) = 0x16;
    }
    *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(in_ECX + 0xec) = 0x80000000;
  }
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0x70);
  *(int *)(in_ECX + 0xb0) = param_1;
  *(undefined4 *)(in_ECX + 200) = 1;
  *(undefined4 *)(in_ECX + 0xd0) = 1;
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x28))
                    (*(int **)(in_ECX + 0x8c),0,1,*(undefined4 *)(in_ECX + 0xc4),2,1,0x47);
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xe0) = 0x47;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar1 = FUN_006018db(5,local_40,0x14d,local_24);
    pcVar6 = "32bit depth buffer";
  }
  else {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x28))
                      (*(int **)(in_ECX + 0x8c),0,1,*(undefined4 *)(in_ECX + 0xc4),2,1,0x4b);
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xe0) = 0x4b;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar1 = FUN_006018db(5,local_40,0x15a,local_24);
      pcVar6 = "24:8 bit depth buffer";
    }
    else {
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x28))
                        (*(int **)(in_ECX + 0x8c),0,1,*(undefined4 *)(in_ECX + 0xc4),2,1,0x50);
      if (iVar1 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar1 = FUN_006018db(4,local_40,0x16d,local_24);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "no depthbuffer supported by the videocard");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        return 0;
      }
      *(undefined4 *)(in_ECX + 0xe0) = 0x50;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar1 = FUN_006018db(5,local_40,0x167,local_24);
      pcVar6 = "16bit depth buffer";
    }
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pcVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return 1;
}


