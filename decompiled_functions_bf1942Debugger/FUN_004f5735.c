/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5735
 * Entry: 004f5735
 * Naming: address-based
 */


int FUN_004f5735(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  local_c = in_ECX + 0x104;
  FUN_004f54cb(0);
  local_8 = **(int **)(in_ECX + 0x34);
  if ((int *)local_8 != *(int **)(in_ECX + 0x34)) {
    do {
      iVar1 = *(int *)(local_8 + 0x10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      if ((*(char *)(iVar1 + 0x44) == '\0') && (*(int *)(iVar1 + 4) == 1)) {
        iVar2 = *(int *)(**(int **)(*(int *)(*(int *)(iVar1 + 0x40) + 0x10) + 4) + 0x18);
        if ((iVar2 == 0) ||
           ((iVar2 = *(int *)(iVar2 + 8), iVar2 == 0 ||
            (piVar3 = *(int **)(iVar2 + 0x4c), piVar3 == (int *)0x0)))) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_28,"");
        }
        else {
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar3 + 0x14))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_28,pbVar4);
        }
        uVar5 = FUN_004ee9c5(local_28,*(undefined4 *)(iVar1 + 0x48));
        FUN_004f570a(uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_004ef113();
    } while (local_8 != *(int *)(in_ECX + 0x34));
  }
  return local_c;
}


