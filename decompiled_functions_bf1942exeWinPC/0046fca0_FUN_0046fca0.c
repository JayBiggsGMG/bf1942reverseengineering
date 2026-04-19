// Function: FUN_0046fca0
// Address: 0046fca0


void __thiscall
FUN_0046fca0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *piVar4;
  
  if (*(undefined4 **)(param_1 + 0x44) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(param_1 + 0x44);
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar4 != piVar1) {
    while ((iVar2 = piVar4[2], *(int *)(param_2 + 0x14) != 0 &&
           (iVar3 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar2 + 4),param_2), iVar3 != 0))) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == piVar1) {
        return;
      }
    }
    (**(code **)(**(int **)(iVar2 + 0x24) + 0x24))(param_3,param_4,param_5);
    *(int *)(unaff_EBX + 0x68) = iVar2;
  }
  return;
}


