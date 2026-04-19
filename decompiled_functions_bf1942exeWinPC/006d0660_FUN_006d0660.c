// Function: FUN_006d0660
// Address: 006d0660


void __thiscall FUN_006d0660(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iVar3 = *(int *)(param_2 + 0x78);
  iVar1 = *(int *)(iVar3 + 4);
  piVar2 = (int *)FUN_0045baf0(0x24);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = iVar1;
    *piVar2 = iVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar2 + 2),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
  }
  FUN_00411890(1);
  *(int **)(iVar3 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x18);
  }
  if (piVar2 != *(int **)(param_1 + 0x18)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(piVar2 + 2));
      iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)&stack0x00000008);
      if (iVar3 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000008);
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x18));
  }
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = **(int **)(param_1 + 0x18);
  }
  iVar1 = *(int *)(iVar3 + 4);
  piVar2 = (int *)FUN_0045baf0(0x24);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    piVar2[1] = iVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar2 + 2),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
  }
  FUN_00411890(1);
  *(int **)(iVar3 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


