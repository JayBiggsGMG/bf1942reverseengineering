/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd223
 * Entry: 005fd223
 * Naming: address-based
 */


void FUN_005fd223(int *param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [20];
  int local_10;
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*param_1 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pbVar2);
  do {
    if (local_10 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      return;
    }
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (local_24,'/',0);
    if (uVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                (local_24,0,1);
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(local_24,'/',0);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,local_24,0,uVar3);
    bVar1 = std::operator==(local_40,"..");
    if (bVar1) {
      param_1 = (int *)0x0;
LAB_005fd2ab:
      FUN_005fd1c3(&param_1);
    }
    else {
      bVar1 = std::operator==(local_40,"sibling");
      if (bVar1) {
        param_1 = (int *)0x2;
        goto LAB_005fd2ab;
      }
      bVar1 = std::operator==(local_40,"child");
      if (bVar1) {
        param_1 = (int *)0x1;
        goto LAB_005fd2ab;
      }
      param_1 = (int *)0x3;
      FUN_005fd1c3(&param_1);
      thunk_FUN_0042d58e(local_40);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (local_24,0,uVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  } while( true );
}


