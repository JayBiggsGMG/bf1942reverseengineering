/*
 * Program: BF1942_r.exe
 * Function: FUN_006ec753
 * Entry: 006ec753
 * Naming: address-based
 */


undefined1 FUN_006ec753(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined4 local_28 [8];
  uint local_8;
  
  uVar5 = 0;
  local_8 = 0;
  cVar1 = FUN_00737dfe();
  uVar4 = 0;
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    if (local_8 != 0) {
      do {
        cVar1 = FUN_00737e66();
        if (cVar1 == '\0') {
LAB_006ec7cd:
          uVar4 = 0;
          goto LAB_006ec7bd;
        }
        cVar1 = FUN_006e95b6();
        if (cVar1 == '\0') goto LAB_006ec7cd;
        puVar2 = (undefined4 *)FUN_006ec3d6(local_44);
        uVar5 = uVar5 + 1;
        puVar6 = local_28;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar2 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar2 = puVar2 + 1;
        }
      } while (uVar5 < local_8);
    }
    uVar4 = 1;
LAB_006ec7bd:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return uVar4;
}


