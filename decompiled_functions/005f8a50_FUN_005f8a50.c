// Function: FUN_005f8a50
// Address: 005f8a50


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_005f8a50(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  iVar2 = DAT_0097d768;
  if (*(undefined4 **)(DAT_0097d768 + 0x28) == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)**(undefined4 **)(DAT_0097d768 + 0x28);
  }
  if (piVar5 != *(int **)(DAT_0097d768 + 0x28)) {
    do {
      piVar1 = (int *)piVar5[2];
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 8))(DAT_008de480);
        if (iVar3 != 0) {
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar1 + 0x14))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_1c,pbVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_1c,"\n");
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(iVar2 + 0x28));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


