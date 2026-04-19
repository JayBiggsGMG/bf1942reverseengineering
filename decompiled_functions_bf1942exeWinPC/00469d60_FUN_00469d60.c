// Function: FUN_00469d60
// Address: 00469d60


void __thiscall FUN_00469d60(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x13c) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x13c);
  }
  for (; piVar2 != *(int **)(param_1 + 0x13c); piVar2 = (int *)*piVar2) {
    if (piVar2[2] == param_2) {
      if (piVar2 != *(int **)(param_1 + 0x13c)) {
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        FUN_0045bb60(piVar2);
        *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
      }
      break;
    }
  }
  piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x18))(param_2);
  if (piVar2 != (int *)0x0) {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar2 + 0x18))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,pbVar3);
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
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffc4,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar2 + 2));
        bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0xffffffc4,abStack_20);
        if (bVar1) {
          if (piVar2 != *(int **)(param_1 + 0x148)) {
            *(int *)piVar2[1] = *piVar2;
            *(int *)(*piVar2 + 4) = piVar2[1];
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(piVar2 + 2));
            FUN_0045bb60(piVar2);
            *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffffc4);
          break;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffc4);
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)*(int *)(param_1 + 0x148));
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  FUN_00468740();
  return;
}


