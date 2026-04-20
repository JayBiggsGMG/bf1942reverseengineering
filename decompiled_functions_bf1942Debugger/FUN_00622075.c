/*
 * Program: BF1942_r.exe
 * Function: FUN_00622075
 * Entry: 00622075
 * Naming: address-based
 */


undefined4 FUN_00622075(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\ionetwork\\NetworkManager.inl");
    iVar2 = FUN_006018db(0,local_3c,0xb4,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"Null desc"
                   );
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_006220eb:
    uVar3 = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x400) = 0;
    for (iVar2 = *(int *)(param_2 + 0x10); iVar2 != *(int *)(param_2 + 0x14); iVar2 = iVar2 + 0x10)
    {
      cVar1 = (**(code **)(*(int *)**(undefined4 **)(iVar2 + 4) + 0x20))(param_1);
      if (cVar1 == '\0') goto LAB_006220eb;
    }
    uVar3 = 1;
  }
  return uVar3;
}


