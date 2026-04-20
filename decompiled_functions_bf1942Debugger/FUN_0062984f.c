/*
 * Program: BF1942_r.exe
 * Function: FUN_0062984f
 * Entry: 0062984f
 * Naming: address-based
 */


void FUN_0062984f(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  piVar3 = (int *)FUN_00629679();
  if (piVar3 != (int *)0x0) {
    local_8 = (int *)0x0;
    cVar2 = FUN_005a8fc7(0x80619afd);
    piVar1 = local_8;
    if (cVar2 != '\0') {
      (**(code **)(*piVar3 + 0xc))(local_8);
      iVar4 = (**(code **)(*piVar1 + 0x30))();
      if (iVar4 != 0) {
        pcVar5 = (char *)(**(code **)(*piVar1 + 0x34))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,pcVar5);
        uVar6 = (**(code **)(*piVar1 + 0x30))();
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](local_24,uVar6);
        *pcVar5 = '\0';
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (in_ECX,local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        (**(code **)(*piVar1 + 4))();
        return;
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,"");
  return;
}


