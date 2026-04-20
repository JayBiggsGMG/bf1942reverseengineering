/*
 * Program: BF1942_r.exe
 * Function: FUN_006885fd
 * Entry: 006885fd
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006885fd(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  iVar2 = DAT_00c285d8;
  if (*(undefined4 **)(DAT_00c285d8 + 0x28) == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)**(undefined4 **)(DAT_00c285d8 + 0x28);
  }
  if (piVar5 != *(int **)(DAT_00c285d8 + 0x28)) {
    do {
      piVar1 = (int *)piVar5[2];
      if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 8))(0xc4c4), iVar3 != 0)) {
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                  (local_20,pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                  (local_20,"\n");
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(iVar2 + 0x28));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return param_1;
}


