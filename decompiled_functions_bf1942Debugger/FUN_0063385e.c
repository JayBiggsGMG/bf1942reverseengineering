/*
 * Program: BF1942_r.exe
 * Function: FUN_0063385e
 * Entry: 0063385e
 * Naming: address-based
 */


int * FUN_0063385e(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = thunk_FUN_00494e6c(0x54);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_006d39a1();
  }
  uVar4 = FUN_00633752(local_58);
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_3c,"StandardMesh/");
  uVar6 = std::operator+(local_20,pbVar5);
  cVar1 = FUN_006d3afc(uVar6,uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  if (cVar1 == '\0') {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x1c))(1);
    }
    piVar3 = (int *)0x0;
  }
  return piVar3;
}


