// Function: FUN_006364a0
// Address: 006364a0


void __thiscall FUN_006364a0(int param_1,int param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x30) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x30);
  }
  if (piVar1 != *(int **)(param_1 + 0x30)) {
    while (piVar1[2] != param_2) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == *(int **)(param_1 + 0x30)) {
        return;
      }
    }
    if (piVar1 != *(int **)(param_1 + 0x30)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar1 + 3));
      if ((int *)piVar1[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[2] + 4))();
      }
      FUN_0045bb60(piVar1);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


