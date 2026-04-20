/*
 * Program: BF1942_r.exe
 * Function: FUN_006fb2b5
 * Entry: 006fb2b5
 * Naming: address-based
 */


void FUN_006fb2b5(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  FUN_0060207d();
  local_8 = **(int **)(in_ECX + 0x1c);
  if ((int *)local_8 != *(int **)(in_ECX + 0x1c)) {
    do {
      iVar3 = local_8;
      cVar2 = FUN_00601d45();
      if (cVar2 != '\0') {
        piVar1 = *(int **)(iVar3 + 0x28);
        param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  piVar1;
        FUN_006f9d11(&local_8,&param_1);
        if (local_8 != *(int *)(in_ECX + 0x84)) {
          FUN_006f9079(&param_1,local_8);
        }
        (**(code **)(*piVar1 + 4))();
        FUN_006fa6c0(&param_1,iVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        return;
      }
      FUN_006f837a();
    } while (local_8 != *(int *)(in_ECX + 0x1c));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"Engine\\RendTexture\\TextureManager.cpp");
  iVar3 = FUN_006018db(0,local_40,0x307,local_5c);
  pbVar5 = param_1;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "failed, texture not found:");
  std::operator<<(pbVar4,pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return;
}


