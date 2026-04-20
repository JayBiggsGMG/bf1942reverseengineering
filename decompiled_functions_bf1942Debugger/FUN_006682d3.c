/*
 * Program: BF1942_r.exe
 * Function: FUN_006682d3
 * Entry: 006682d3
 * Naming: address-based
 */


undefined4 FUN_006682d3(void)

{
  undefined1 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar3 = **(undefined4 **)(in_ECX + 0x24);
    uVar1 = **(undefined1 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = CONCAT31(local_8._1_3_,uVar1);
    pbVar2 = local_24;
    uVar4 = local_8;
    FUN_006af5c9(pbVar2,uVar3,local_8);
    FUN_006b37e0(pbVar2,uVar3,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return 0;
}


