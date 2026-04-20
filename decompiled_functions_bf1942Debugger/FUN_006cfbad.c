/*
 * Program: BF1942_r.exe
 * Function: FUN_006cfbad
 * Entry: 006cfbad
 * Naming: address-based
 */


undefined1 FUN_006cfbad(int *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int in_ECX;
  undefined1 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00602105(0x2f);
  bVar2 = std::operator==(local_20,"/");
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_20,"");
  }
  FUN_00602105(0x2f);
  param_1 = (int *)**(int **)(in_ECX + 0x38);
  if (param_1 != *(int **)(in_ECX + 0x38)) {
    do {
      iVar1 = (int)param_1;
      cVar3 = FUN_00601d45();
      if (cVar3 != '\0') {
        cVar3 = FUN_00601d45();
        if (cVar3 != '\0') {
          FUN_006cedd6(&param_1,iVar1);
          uVar4 = 1;
          goto LAB_006cfc31;
        }
      }
      FUN_006cd929();
    } while (param_1 != (int *)*(int *)(in_ECX + 0x38));
  }
  uVar4 = 0;
LAB_006cfc31:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar4;
}


