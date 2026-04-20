/*
 * Program: BF1942_r.exe
 * Function: FUN_00624126
 * Entry: 00624126
 * Naming: address-based
 */


undefined4
FUN_00624126(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  undefined1 local_8 [4];
  
  iVar3 = *(int *)(in_ECX + 0x8f8);
  if (-1 < iVar3) {
    piVar2 = (int *)(iVar3 * 0x94 + 0x330 + in_ECX);
    do {
      piVar1 = (int *)FUN_00623db6(local_8,param_1);
      if (*piVar1 != *piVar2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(*piVar1 + 0x28));
        return 1;
      }
      iVar3 = iVar3 + -1;
      piVar2 = piVar2 + -0x25;
    } while (-1 < iVar3);
  }
  return 0;
}


