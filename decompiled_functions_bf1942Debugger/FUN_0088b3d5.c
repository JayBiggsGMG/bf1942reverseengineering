/*
 * Program: BF1942_r.exe
 * Function: FUN_0088b3d5
 * Entry: 0088b3d5
 * Naming: address-based
 */


uint FUN_0088b3d5(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint extraout_EAX;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = (uint)param_1[1] >> 0xd;
  if ((uVar1 & 1) != 0) {
    if (param_1 == (int *)0xffffffdc) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1[10];
    }
    if (iVar2 != 0) {
      if (((uint)param_1[1] >> 0x13 & 1) != 0) {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      iVar2 = (**(code **)(*param_1 + 0x2c))();
      if ((((*(int *)(in_ECX + 4) == iVar2) || (iVar2 == 0)) && (((uint)param_1[1] >> 4 & 1) == 0))
         && (((uint)param_1[1] >> 6 & 1) == 0)) {
        return 1;
      }
      return 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\BFEnvironment.cpp");
    iVar2 = FUN_006018db(2,local_3c,0x3ec,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Object has no cover plugin but is of type ITCover");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar1 = extraout_EAX;
  }
  return uVar1 & 0xffffff00;
}


