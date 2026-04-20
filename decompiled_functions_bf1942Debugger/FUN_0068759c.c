/*
 * Program: BF1942_r.exe
 * Function: FUN_0068759c
 * Entry: 0068759c
 * Naming: address-based
 */


void FUN_0068759c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  iVar2 = FUN_006873f3(param_1);
  if (iVar2 < 1) {
    iVar2 = 0;
    piVar3 = (int *)(in_ECX + 0x18);
    do {
      if (*piVar3 == 0) {
        iVar1 = iVar2 * 0x20 + in_ECX;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iVar1 + 4),param_1);
        *(undefined1 *)(iVar1 + 0x20) = 0;
        FUN_00687476(iVar2);
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 8;
    } while (iVar2 < 0x80);
  }
  return;
}


