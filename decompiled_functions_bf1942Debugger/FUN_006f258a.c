/*
 * Program: BF1942_r.exe
 * Function: FUN_006f258a
 * Entry: 006f258a
 * Naming: address-based
 */


undefined4 FUN_006f258a(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  uint local_8;
  
  if (*(int *)(in_ECX + 0x90) != 0) {
    local_c = in_ECX;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar1 = FUN_006018db(0,local_28,0x269,local_44);
    iVar3 = DAT_00c74f64;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "g_d3dTextureCount:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar1 = FUN_006018db(0,local_44,0x26a,local_28);
    iVar3 = DAT_00c74f68;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "g_d3dVertexShaderCount:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar1 = FUN_006018db(0,local_44,0x26b,local_28);
    iVar3 = DAT_00c74f6c;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "g_d3dPixelShaderCount:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar1 = FUN_006018db(0,local_44,0x26c,local_28);
    iVar3 = DAT_00c74f70;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "g_d3dIndexBufferCount:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar1 = FUN_006018db(0,local_44,0x26d,local_28);
    iVar3 = DAT_00c74f74;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "g_d3dVertexBufferCount:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    local_8 = 0;
    do {
      (**(code **)(**(int **)(local_c + 0x90) + 0xf4))(*(int **)(local_c + 0x90),local_8,0);
      local_8 = local_8 + 1;
    } while (local_8 < 8);
    (**(code **)(**(int **)(local_c + 0x90) + 0x130))(*(int **)(local_c + 0x90),2);
    (**(code **)(**(int **)(local_c + 0x90) + 0x160))(*(int **)(local_c + 0x90),0);
    (**(code **)(**(int **)(local_c + 0x90) + 0x154))(*(int **)(local_c + 0x90),0,0);
    local_8 = 0;
    do {
      (**(code **)(**(int **)(local_c + 0x90) + 0x14c))(*(int **)(local_c + 0x90),local_8,0,0);
      local_8 = local_8 + 1;
    } while ((int)local_8 < 2);
    local_8 = (**(code **)(**(int **)(local_c + 0x90) + 8))(*(int **)(local_c + 0x90));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar3 = FUN_006018db(0,local_44,0x281,local_28);
    uVar4 = local_8;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Device released, reference count: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (local_8 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar3 = FUN_006018db(0,local_44,0x284,local_28);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Device not correctly release.. ");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    *(undefined4 *)(local_c + 0x90) = 0;
  }
  return 1;
}


