// Function: FUN_0072a240
// Address: 0072a240


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_0072a240(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  undefined1 auStack_16c [8];
  undefined4 uStack_164;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [28];
  char acStack_108 [260];
  
  iVar1 = (**(code **)(*DAT_00a89778 + 8))();
  if ((iVar1 != -1) && (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x14))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140);
    iVar3 = 0;
    iVar1 = (**(code **)(*DAT_00a89778 + 8))();
    if (0 < iVar1) {
      do {
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00726200();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(abStack_140,pbVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(abStack_140," = ");
        FUN_00726200(auStack_16c,iVar3);
        FUN_0072a160();
        uStack_164 = 0x72a310;
        sprintf(acStack_108,"%f\n");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(abStack_140,acStack_108);
        iVar3 = iVar3 + 1;
        iVar1 = (**(code **)(*DAT_00a89778 + 8))();
      } while (iVar3 < iVar1);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_2,abStack_140);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140);
    return param_2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,"");
  return param_2;
}


