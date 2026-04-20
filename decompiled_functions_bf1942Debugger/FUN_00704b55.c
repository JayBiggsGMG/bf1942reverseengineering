/*
 * Program: BF1942_r.exe
 * Function: FUN_00704b55
 * Entry: 00704b55
 * Naming: address-based
 */


int FUN_00704b55(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [20];
  int local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  FUN_00602001();
  iVar2 = FUN_00703f2f(local_20);
  if (iVar2 == 0) {
    FUN_00601f37(0x2f);
    if (local_28 != 0) {
      iVar4 = iVar2;
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              substr(local_3c,(uint)local_58,0);
      cVar1 = FUN_00704727(uVar3,iVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      if (cVar1 != '\0') {
        iVar2 = FUN_00703f2f(local_20);
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return iVar2;
}


