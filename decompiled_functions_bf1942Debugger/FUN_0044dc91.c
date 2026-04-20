/*
 * Program: BF1942_r.exe
 * Function: FUN_0044dc91
 * Entry: 0044dc91
 * Naming: address-based
 */


undefined4 FUN_0044dc91(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x28));
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar3 = (int *)thunk_FUN_00433102();
    (**(code **)(*piVar3 + 0x154))(uVar1,uVar2,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 0;
}


