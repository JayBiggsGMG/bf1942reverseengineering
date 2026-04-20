/*
 * Program: BF1942_r.exe
 * Function: FUN_00454ce7
 * Entry: 00454ce7
 * Naming: address-based
 */


int FUN_00454ce7(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  if (iVar1 == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    piVar3 = (int *)thunk_FUN_00454cc1();
    uVar4 = (**(code **)(*piVar3 + 100))(local_40,0x38e7,local_24,0x40a00000);
    *(undefined4 *)(in_ECX + 0xa4) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    this = local_40;
  }
  else {
    if (iVar1 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(in_ECX + 0x20));
      uVar4 = **(undefined4 **)(in_ECX + 0x24);
      *(undefined1 *)(in_ECX + 0xa0) = 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      piVar3 = (int *)thunk_FUN_00454cc1();
      uVar4 = (**(code **)(*piVar3 + 100))(local_24,uVar4,local_40,0x40a00000);
    }
    else {
      if (iVar1 == 3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              **)(in_ECX + 0x20));
        uVar4 = **(undefined4 **)(in_ECX + 0x24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              **)(in_ECX + 0x28));
        *(undefined1 *)(in_ECX + 0xa0) = 1;
        piVar3 = (int *)thunk_FUN_00454cc1();
        uVar2 = 0x40a00000;
      }
      else {
        if (iVar1 != 4) {
          return 0;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              **)(in_ECX + 0x20));
        uVar4 = **(undefined4 **)(in_ECX + 0x24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              **)(in_ECX + 0x28));
        local_8 = **(undefined4 **)(in_ECX + 0x2c);
        *(undefined1 *)(in_ECX + 0xa0) = 1;
        piVar3 = (int *)thunk_FUN_00454cc1();
        uVar2 = local_8;
      }
      uVar4 = (**(code **)(*piVar3 + 100))(local_24,uVar4,local_40,uVar2);
    }
    *(undefined4 *)(in_ECX + 0xa4) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    this = local_24;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return in_ECX + 0xa4;
}


