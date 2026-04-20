/*
 * Program: BF1942_r.exe
 * Function: FUN_00702df6
 * Entry: 00702df6
 * Naming: address-based
 */


bool FUN_00702df6(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 uVar3;
  int in_ECX;
  bool bVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\RendShader\\ShaderManager.cpp");
  iVar2 = FUN_006018db(0,local_3c,0xec,local_20);
  piVar1 = param_1;
  piVar5 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                         "removeBuilder:");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,piVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"builder != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendShader\\ShaderManager.cpp");
    FUN_006018db(3,local_20,0xed,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  uVar3 = (**(code **)(*piVar1 + 0xc))();
  FUN_00701f87(&param_1,uVar3);
  bVar4 = param_1 != *(int **)(in_ECX + 0x34);
  if (bVar4) {
    FUN_0070293e(&param_1,param_1);
  }
  return bVar4;
}


