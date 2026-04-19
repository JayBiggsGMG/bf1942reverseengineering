// Function: FUN_004686c0
// Address: 004686c0


undefined4 __thiscall
FUN_004686c0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(undefined4 **)(param_1 + 0x148) == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x148);
  }
  if (piVar2 != *(int **)(param_1 + 0x148)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(piVar2 + 2));
      bVar1 = std::operator==(local_1c,param_2);
      if (bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x148));
  }
  return 0;
}


