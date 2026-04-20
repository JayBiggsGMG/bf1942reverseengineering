/*
 * Program: BF1942_r.exe
 * Function: FUN_0077d8c3
 * Entry: 0077d8c3
 * Naming: address-based
 */


undefined4 FUN_0077d8c3(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [4];
  undefined4 uStack_118;
  undefined4 uStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = *(int *)(in_ECX + 0x6dc);
  if (iVar2 == 0) {
LAB_0077d9d2:
    if ((iVar2 != 1) && (iVar2 != 4)) goto LAB_0077d9e3;
  }
  else if (iVar2 != 1) {
    if ((iVar2 != 4) && (iVar2 != 3)) {
      uStack_128 = 0x77d90e;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffee0,"Default");
      FUN_0090cc95();
      *(undefined4 *)(in_ECX + 600) = 0;
      *(undefined4 *)(in_ECX + 0x6dc) = 0xffffffff;
      *(undefined1 *)(*(int *)(DAT_00d07898 + 0x38) + 0x2c) = 1;
      piVar1 = (int *)(**(code **)(*DAT_00c06104 + 8))();
      if (piVar1 != (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"BFMenu\\MainMenu.cpp");
        pbStack_110 = local_3c;
        uStack_114 = 0;
        uStack_118 = 0x77d97a;
        iVar2 = FUN_006018db();
        pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x77d989;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Disconnect");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        (**(code **)(*piVar1 + 0x24))();
      }
      piVar1 = (int *)(**(code **)(*DAT_00c06104 + 8))();
      if (piVar1 == (int *)0x0) {
        return 1;
      }
      (**(code **)(*piVar1 + 0xac))();
      return 1;
    }
    goto LAB_0077d9d2;
  }
  iVar2 = 1;
LAB_0077d9e3:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c,"");
  FUN_00601cbf(auStack_138,"+goToInterface %d",iVar2);
  thunk_FUN_0048ca01();
  return 1;
}


