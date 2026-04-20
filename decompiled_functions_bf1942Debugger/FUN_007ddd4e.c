/*
 * Program: BF1942_r.exe
 * Function: FUN_007ddd4e
 * Entry: 007ddd4e
 * Naming: address-based
 */


int FUN_007ddd4e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [28];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    local_5c = 0x7ddd71;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = (*(undefined4 **)(in_ECX + 0x24))[1];
    local_10 = **(undefined4 **)(in_ECX + 0x28);
    local_c = (*(undefined4 **)(in_ECX + 0x28))[1];
    local_8 = **(undefined4 **)(in_ECX + 0x2c);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    local_5c = 0x7dddaa;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    local_5c = local_8;
    uStack_60 = local_c;
    uStack_64 = local_10;
    uStack_6c = uVar1;
    uStack_68 = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_88,local_2c);
    FUN_007ff5c1();
    uVar3 = FUN_00803851();
    *(undefined1 *)(in_ECX + 0xa4) = uVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    this = local_2c;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 5) {
      return 0;
    }
    local_5c = 0x7dddfd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = (*(undefined4 **)(in_ECX + 0x24))[1];
    local_10 = **(undefined4 **)(in_ECX + 0x28);
    local_c = (*(undefined4 **)(in_ECX + 0x28))[1];
    local_8 = **(undefined4 **)(in_ECX + 0x2c);
    local_5c = 0x7dde27;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x30));
    local_5c = local_8;
    uStack_60 = local_c;
    uStack_64 = local_10;
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uStack_6c = uVar1;
    uStack_68 = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_88,local_48);
    FUN_007ff5c1();
    uVar3 = FUN_00803851();
    *(undefined1 *)(in_ECX + 0xa4) = uVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    this = local_48;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return in_ECX + 0xa4;
}


