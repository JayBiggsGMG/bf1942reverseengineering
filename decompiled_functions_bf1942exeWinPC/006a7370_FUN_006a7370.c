// Function: FUN_006a7370
// Address: 006a7370


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006a7370(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(undefined4 **)(DAT_00a6bd20 + 0xc) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(DAT_00a6bd20 + 0xc);
  }
  if (piVar4 != *(int **)(DAT_00a6bd20 + 0xc)) {
    do {
      iVar1 = piVar4[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_70,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar1 + 0x1c));
      iVar2 = FUN_00580ef0();
      if (iVar2 == 0) goto LAB_006a74b5;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(DAT_00a6bd20 + 0xc));
  }
  if (*(undefined4 **)(DAT_00a6bd20 + 0xc) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(DAT_00a6bd20 + 0xc);
  }
  if (piVar4 != *(int **)(DAT_00a6bd20 + 0xc)) {
    do {
      iVar1 = piVar4[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar1 + 0x1c));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar1 + 0x38));
      pcVar3 = (char *)std::operator+(local_1c,local_54);
      std::operator+(local_70,pcVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      iVar2 = FUN_00580ef0();
      if (iVar2 == 0) {
LAB_006a74b5:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(iVar1 + 0x9c));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000008);
        return param_1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(DAT_00a6bd20 + 0xc));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_1;
}


