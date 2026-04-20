/*
 * Program: BF1942_r.exe
 * Function: FUN_00703427
 * Entry: 00703427
 * Naming: address-based
 */


void FUN_00703427(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  uint uVar3;
  void *pvVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  void *local_c;
  uint local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_28,"Engine\\RendShader\\ShaderManager.cpp");
  uVar3 = *(uint *)(in_ECX + 0x10);
  iVar1 = FUN_006018db(0,local_28,0x98,local_44);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Unloading all shader sz:");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  local_8 = **(int **)(in_ECX + 0xc);
  if ((int *)local_8 != *(int **)(in_ECX + 0xc)) {
    do {
      do {
        iVar1 = FUN_00701297();
      } while (iVar1 != 0);
      FUN_007016b1();
    } while (local_8 != *(int *)(in_ECX + 0xc));
  }
  FUN_00702f39();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"Engine\\RendShader\\ShaderManager.cpp");
  local_8 = *(uint *)(in_ECX + 0x38);
  iVar1 = FUN_006018db(0,local_44,0xa0,local_28);
  uVar3 = local_8;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Unloading all shaderBuilders sz:");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  local_8 = **(int **)(in_ECX + 0x34);
  if ((int *)local_8 != *(int **)(in_ECX + 0x34)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Engine\\RendShader\\ShaderManager.cpp");
      local_c = *(void **)(local_8 + 0x28);
      iVar1 = FUN_006018db(0,local_44,0xa4,local_28);
      pvVar4 = local_c;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "releaseBuilder:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,pvVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      do {
        iVar1 = (**(code **)(**(int **)(local_8 + 0x28) + 4))();
      } while (iVar1 != 0);
      FUN_0070102f();
    } while (local_8 != *(int *)(in_ECX + 0x34));
  }
  do {
    if (*(int **)(in_ECX + 0x3c) == (int *)0x0) {
      return;
    }
    local_8 = (**(code **)(**(int **)(in_ECX + 0x3c) + 4))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendShader\\ShaderManager.cpp");
    iVar1 = FUN_006018db(0,local_44,0xaf,local_28);
    uVar3 = local_8;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "m_defaultShader.release() refCnt:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  } while (local_8 != 0);
  return;
}


