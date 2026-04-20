/*
 * Program: BF1942_r.exe
 * Function: FUN_006308ca
 * Entry: 006308ca
 * Naming: address-based
 */


int * FUN_006308ca(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::operator+(local_24,param_1);
  piVar1 = (int *)FUN_0063087c(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (piVar1 == (int *)0x0) {
    sVar6 = 3;
    pcVar5 = "get";
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar3 = _strnicmp(pcVar2,pcVar5,sVar6);
    if (iVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (param_2,(uint)local_40,3);
      std::operator+(local_24,param_1);
      piVar4 = (int *)FUN_0063087c(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      if (((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0x10))(), iVar3 != 1)) &&
         (iVar3 = (**(code **)(*piVar4 + 0x10))(), iVar3 != 3)) {
        piVar4 = (int *)0x0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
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
                (param_2,(uint)local_24,3);
      std::operator+(local_40,param_1);
      piVar1 = (int *)FUN_0063087c(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      if (((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0x10))(), iVar3 != 1)) &&
         (iVar3 = (**(code **)(*piVar1 + 0x10))(), iVar3 != 2)) {
        piVar1 = (int *)0x0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  return piVar1;
}


