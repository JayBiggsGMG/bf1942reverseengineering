/*
 * Program: BF1942_r.exe
 * Function: FUN_00538c4f
 * Entry: 00538c4f
 * Naming: address-based
 */


undefined4 FUN_00538c4f(void)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    uVar3 = **(undefined4 **)(in_ECX + 0x28);
    uVar4 = **(undefined4 **)(in_ECX + 0x2c);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    pbVar1 = local_20;
    FUN_0057b9dd(pbVar1,uVar2,uVar3,uVar4);
    FUN_00569e33(pbVar1,uVar2,uVar3,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 0;
}


