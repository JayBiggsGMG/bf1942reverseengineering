/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a5b6f
 * Entry: 004067b7
 * Naming: address-based
 */


void thunk_FUN_004a5b6f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(char *)(DAT_00c1c248 + 0x2dc) != '\0') {
    if (*(int *)(in_ECX + 0x34) != 0) {
      iVar3 = 0;
      if (*(int **)(in_ECX + 0x30) != (int *)0x0) {
        iVar3 = **(int **)(in_ECX + 0x30);
      }
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(iVar3 + 8),param_1);
      if (bVar1) {
        return;
      }
    }
    cVar2 = (**(code **)(*DAT_00c4d2a0 + 0x10))(param_1);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_60,"BFMainNewRend\\RenderSetup.cpp");
      iVar3 = FUN_006018db(2,abStack_60,0xd9c,abStack_44);
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "playBink, file not found:");
      std::operator<<(pbVar4,param_1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      this = abStack_44;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      uStack_c = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_28,param_1);
      uStack_8 = param_2;
      thunk_FUN_004a2e5f(*(undefined4 *)(in_ECX + 0x30),abStack_28);
      this = abStack_28;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  }
  return;
}


