/*
 * Program: BF1942_r.exe
 * Function: FUN_00778dc4
 * Entry: 00778dc4
 * Naming: address-based
 */


undefined4
FUN_00778dc4(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(DAT_00c1de90 + 0x260) != '\0') {
    FUN_008e8c9b();
    if (*(char *)(in_ECX + 0x308) == '\0') {
      uVar2 = FUN_00775ea9();
      FUN_00778a66(uVar2);
    }
    iVar1 = *(int *)(in_ECX + 8);
    *(undefined4 *)(in_ECX + 0x310) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"gamespy")
    ;
    uVar2 = FUN_004be0d0(local_20,param_1,local_3c,param_3);
    *(undefined4 *)(in_ECX + 800) = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return 1;
}


