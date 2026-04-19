// Function: FUN_0065ffe0
// Address: 0065ffe0


void __thiscall
FUN_0065ffe0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  
  if (*(undefined4 **)(param_1 + 0x24) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(param_1 + 0x24);
  }
  if (piVar4 != *(int **)(param_1 + 0x24)) {
    do {
      bVar3 = std::operator==(param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)(piVar4 + 2));
      if (bVar3) {
        return;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(param_1 + 0x24));
  }
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(iVar1 + 4);
  piVar4 = (int *)FUN_0045baf0(0x24);
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar1;
    piVar4[1] = iVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar4 + 2),param_2);
  }
  FUN_00411890(1);
  *(int **)(iVar1 + 4) = piVar4;
  *(int **)piVar4[1] = piVar4;
  return;
}


