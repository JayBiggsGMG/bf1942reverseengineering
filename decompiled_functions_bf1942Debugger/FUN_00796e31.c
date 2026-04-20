/*
 * Program: BF1942_r.exe
 * Function: FUN_00796e31
 * Entry: 00796e31
 * Naming: address-based
 */


undefined4 FUN_00796e31(void)

{
  int iVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [31];
  char local_5;
  
  if (*(char *)(in_ECX + 0xb4) != '\0') {
    *(undefined1 *)(in_ECX + 0xb4) = 0;
    return 1;
  }
  FUN_008e531c(local_24,3);
  bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&DAT_00d13650,local_24);
  if (bVar2) {
LAB_00796ec7:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d13650,local_24);
    bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_24);
    if (bVar2) {
      (**(code **)(**(int **)(in_ECX + 0xac) + 0x70))(0);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_008e531c(local_40,3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_24,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_24);
      if (bVar2) goto LAB_00796ec7;
    }
    if (*(undefined4 **)(DAT_00d16f88 + 0xc) == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)**(undefined4 **)(DAT_00d16f88 + 0xc);
    }
    if (piVar6 != *(int **)(DAT_00d16f88 + 0xc)) {
      do {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 piVar6[2];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,pbVar3);
        local_5 = std::operator==(local_40,local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        if (local_5 != '\0') break;
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)*(int *)(DAT_00d16f88 + 0xc));
      if (pbVar3 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,pbVar3 + 0x54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 8),local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        iVar1 = **(int **)(in_ECX + 0x24);
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 8));
        (**(code **)(iVar1 + 0x54))(*(undefined4 *)(in_ECX + 4),pcVar4);
        iVar1 = **(int **)(in_ECX + 0xb0);
        uVar5 = FUN_008e46c0();
        (**(code **)(iVar1 + 0x70))(uVar5);
      }
    }
    FUN_0077bb91();
    *(undefined1 *)(in_ECX + 0xb4) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return 1;
}


