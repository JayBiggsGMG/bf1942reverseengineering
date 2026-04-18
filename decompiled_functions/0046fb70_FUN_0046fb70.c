// Function: FUN_0046fb70
// Address: 0046fb70


void __thiscall
FUN_0046fb70(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(undefined4 **)(param_1 + 0x44) == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x44);
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar3 != piVar1) {
    while ((*(int *)(param_2 + 0x14) != 0 &&
           (iVar2 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(piVar3[2] + 4),param_2), iVar2 != 0))) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == piVar1) {
        return;
      }
    }
    (**(code **)(**(int **)(piVar3[2] + 0x24) + 0x18))();
  }
  return;
}


