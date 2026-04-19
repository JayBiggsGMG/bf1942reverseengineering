// Function: FUN_0065dd40
// Address: 0065dd40


void __thiscall FUN_0065dd40(int param_1,uint param_2)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char local_1c [28];
  
  cVar4 = FUN_00580f50();
  if (cVar4 == '\0') {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             *DAT_009a99d8;
    uVar5 = std::operator+(local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)0x8fc97c);
    iVar6 = (**(code **)(pbVar2 + 0x10))(uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffe0);
    if (iVar6 != 0) {
      piVar3 = *(int **)(*(int *)(param_1 + 0x5c) + param_2 * 4);
      piVar1 = (int *)(*(int *)(param_1 + 0x5c) + param_2 * 4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
        *piVar1 = 0;
      }
      *piVar1 = iVar6;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(param_1 + 0x4c) + param_2 * 0x1c),pbVar2);
      if (*(uint *)(param_1 + 0x68) <= param_2) {
        *(uint *)(param_1 + 0x68) = param_2 + 1;
      }
    }
  }
  return;
}


