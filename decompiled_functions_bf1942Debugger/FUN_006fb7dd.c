/*
 * Program: BF1942_r.exe
 * Function: FUN_006fb7dd
 * Entry: 006fb7dd
 * Naming: address-based
 */


void FUN_006fb7dd(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  local_c = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_28,"Engine\\RendTexture\\TextureManager.cpp");
  iVar1 = FUN_006018db(0,local_28,0x311,local_44);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "Unloading all textures.");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  local_8 = **(int **)(in_ECX + 0x1c);
  if ((int *)local_8 != *(int **)(in_ECX + 0x1c)) {
    do {
      do {
        iVar1 = (**(code **)(**(int **)(local_8 + 0x28) + 4))();
      } while (iVar1 != 0);
      local_c = local_c + 1;
      FUN_006f837a();
    } while (local_8 != *(int *)(in_ECX + 0x1c));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"Engine\\RendTexture\\TextureManager.cpp");
  uVar5 = *(uint *)(in_ECX + 0x20);
  iVar2 = FUN_006018db(0,local_44,0x31e,local_28);
  pcVar4 = " of ";
  iVar1 = local_c;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Textures deleted: ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
  pbVar3 = std::operator<<(pbVar3,pcVar4);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  FUN_006fb40a();
  FUN_006f9ceb();
  return;
}


