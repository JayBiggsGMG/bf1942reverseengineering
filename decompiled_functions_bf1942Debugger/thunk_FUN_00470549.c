/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00470549
 * Entry: 00402748
 * Naming: address-based
 */


undefined4 thunk_FUN_00470549(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  uVar4 = 0;
  if (DAT_00c1c241 == '\0') {
    uVar4 = 0;
  }
  else if (*(char *)(in_ECX + 0x8be) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    if (DAT_00c06104 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
      if (piVar1 != (int *)0x0) {
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0xf0))(abStack_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (abStack_3c,pbVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        iVar3 = thunk_FUN_00494e6c(0x78);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00645dd6(abStack_3c,param_3,param_1,param_2);
        }
        *(int *)(in_ECX + 800) = iVar3;
        if (iVar3 != 0) {
          FUN_00644234(in_ECX + 0x324);
          FUN_00644234(in_ECX + 0x34c);
          FUN_00644234(in_ECX + 0x374);
          FUN_00644234(&DAT_00c1d5e8);
          FUN_006451ad();
          *(undefined1 *)(in_ECX + 0x8be) = 1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_20,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_58,"BFMainNewRend\\Setup.cpp");
          iVar3 = FUN_006018db(2,abStack_58,0xed4,abStack_20);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "initServices");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
          uVar4 = 1;
        }
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


