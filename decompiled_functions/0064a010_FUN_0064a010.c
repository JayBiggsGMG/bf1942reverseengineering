// Function: FUN_0064a010
// Address: 0064a010


void __fastcall FUN_0064a010(int param_1)

{
  int iVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  if (*(char *)(param_1 + 0x10c) != '\0') {
    (**(code **)(*DAT_009a99d8 + 0x4c))(0);
    iVar1 = *DAT_009a99d8;
    pcVar2 = (char *)(**(code **)(*DAT_009a9464 + 100))(&DAT_008c3830,param_1 + 200);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_20,pcVar2);
    uVar4 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffc4,pbVar3);
    uVar4 = (**(code **)(iVar1 + 0x10))(uVar4);
    if (*(int **)(param_1 + 0x1ac) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1ac) + 4))();
      *(undefined4 *)(param_1 + 0x1ac) = 0;
    }
    *(undefined4 *)(param_1 + 0x1ac) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffc0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    (**(code **)(*DAT_009a99d8 + 0x4c))(DAT_00917cfc);
  }
  return;
}


