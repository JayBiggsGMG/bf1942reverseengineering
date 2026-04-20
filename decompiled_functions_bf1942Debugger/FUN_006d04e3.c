/*
 * Program: BF1942_r.exe
 * Function: FUN_006d04e3
 * Entry: 006d04e3
 * Naming: address-based
 */


void FUN_006d04e3(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int *local_8;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,param_1);
    FUN_006cd500();
    local_8 = (int *)**(int **)(in_ECX + 0xc);
    if (local_8 != *(int **)(in_ECX + 0xc)) {
      do {
        piVar1 = local_8;
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (local_8 + 3);
        uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(this);
        pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(param_1);
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(this);
        iVar5 = _strnicmp(pcVar4,pcVar3,uVar2);
        if (iVar5 == 0) {
          local_c = piVar1 + 10;
          FUN_006d0027(&local_c);
        }
        FUN_006cde1d();
      } while (local_8 != *(int **)(in_ECX + 0xc));
    }
    piVar1 = *(int **)(in_ECX + 0xc);
    if ((local_8 == piVar1) && (local_8 = (int *)*piVar1, local_8 != piVar1)) {
      do {
        piVar1 = local_8;
        uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(param_1);
        pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(param_1);
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(piVar1 + 3));
        iVar5 = _strnicmp(pcVar4,pcVar3,uVar2);
        if (iVar5 == 0) {
          local_c = piVar1 + 10;
          FUN_006d0027(&local_c);
        }
        FUN_006cde1d();
      } while (local_8 != *(int **)(in_ECX + 0xc));
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  return;
}


