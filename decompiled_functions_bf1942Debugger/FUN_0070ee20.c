/*
 * Program: BF1942_r.exe
 * Function: FUN_0070ee20
 * Entry: 0070ee20
 * Naming: address-based
 */


int * FUN_0070ee20(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  int extraout_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  this = param_1;
  FUN_0070eb5f(&param_1,param_1);
  if (param_1 ==
      *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
       (in_ECX + 0x1c)) {
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of(this,':',0);
    if (uVar2 == 0xffffffff) {
      piVar3 = (int *)0x0;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (this,(uint)local_3c,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (this,(uint)local_20,uVar2 + 1);
      piVar3 = (int *)FUN_0070e23a(local_3c,this);
      if (((piVar3 == (int *)0x0) ||
          (piVar4 = (int *)(**(code **)(*piVar3 + 8))(0x9c48), piVar4 == (int *)0x0)) ||
         (cVar1 = (**(code **)(*piVar4 + 0xc))(local_20), cVar1 == '\0')) {
        piVar3 = (int *)0x0;
      }
      else {
        FUN_0070e22b(piVar3);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
  }
  else {
    FUN_0070e22b(*(undefined4 *)(param_1 + 0x28));
    piVar3 = *(int **)(extraout_EDX + 0x28);
  }
  return piVar3;
}


