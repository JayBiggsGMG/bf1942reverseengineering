// Function: FUN_00725ea0
// Address: 00725ea0


undefined4 __fastcall FUN_00725ea0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar1;
  int *piVar2;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar2 = (int *)**(int **)(param_1 + 8);
  local_4 = param_1;
  if (piVar2 != *(int **)(param_1 + 8)) {
    do {
      this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              ((int)piVar2 + 0x28);
      if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        FUN_0045bb60(this);
      }
      piVar2 = (int *)FUN_00721470(&local_4,piVar2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 8));
  }
  FUN_007258b0(*(undefined4 *)(*(int *)(param_1 + 0x18) + 4));
  *(int *)(*(int *)(param_1 + 0x18) + 4) = *(int *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(param_1 + 0x18) + 8) = *(int *)(param_1 + 0x18);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


