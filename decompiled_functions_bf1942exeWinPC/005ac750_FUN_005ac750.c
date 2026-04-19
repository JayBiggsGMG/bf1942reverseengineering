// Function: FUN_005ac750
// Address: 005ac750


int * FUN_005ac750(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,
                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::operator+(local_38,param_1);
  piVar1 = (int *)FUN_005ac6f0(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (piVar1 == (int *)0x0) {
    sVar6 = 3;
    pcVar5 = "get";
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar3 = _strnicmp(pcVar2,pcVar5,sVar6);
    if (iVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (param_2,(uint)local_1c,3);
      std::operator+(local_38,param_1);
      piVar4 = (int *)FUN_005ac6f0(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      if (((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0x10))(), iVar3 != 1)) &&
         (iVar3 = (**(code **)(*piVar4 + 0x10))(), iVar3 != 3)) {
        piVar4 = (int *)0x0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      piVar1 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        return piVar4;
      }
    }
    sVar6 = 3;
    pcVar5 = "set";
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar3 = _strnicmp(pcVar2,pcVar5,sVar6);
    if (iVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (param_2,(uint)local_38,3);
      std::operator+(local_1c,param_1);
      piVar1 = (int *)FUN_005ac6f0(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      if (((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0x10))(), iVar3 != 1)) &&
         (iVar3 = (**(code **)(*piVar1 + 0x10))(), iVar3 != 2)) {
        piVar1 = (int *)0x0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    }
  }
  return piVar1;
}


