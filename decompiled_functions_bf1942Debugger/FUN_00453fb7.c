/*
 * Program: BF1942_r.exe
 * Function: FUN_00453fb7
 * Entry: 00453fb7
 * Naming: address-based
 */


undefined4 FUN_00453fb7(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [20];
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uStack_34 = 0x453fd9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar3 = (int *)thunk_FUN_00433102();
    iVar2 = *piVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,local_20);
    (**(code **)(iVar2 + 0xec))(uVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 0;
}


