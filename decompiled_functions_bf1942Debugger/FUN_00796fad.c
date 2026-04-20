/*
 * Program: BF1942_r.exe
 * Function: FUN_00796fad
 * Entry: 00796fad
 * Naming: address-based
 */


undefined4 FUN_00796fad(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  char *_Str1;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  if (*(char *)(in_ECX + 0xb4) == '\0') {
    *(undefined1 *)(in_ECX + 0xb4) = 1;
    return 1;
  }
  FUN_008e531c(local_24,3);
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&DAT_00d1366c,local_24);
  if (!bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00d1366c,local_24);
    bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_24);
    if (bVar1) {
      (**(code **)(**(int **)(in_ECX + 0xb0) + 0x70))(0);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_008e531c(local_40,3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_24,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_24);
      if (bVar1) goto LAB_00797043;
    }
    local_8 = (int *)0x0;
    if (*(undefined4 **)(DAT_00d16f88 + 0xc) != (undefined4 *)0x0) {
      local_8 = (int *)**(undefined4 **)(DAT_00d16f88 + 0xc);
    }
    if (local_8 != *(int **)(DAT_00d16f88 + 0xc)) {
      do {
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_8[2];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,pbVar2);
        pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_24);
        _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(local_40);
        iVar4 = _stricmp(_Str1,pcVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        if (iVar4 == 0) break;
        local_8 = (int *)*local_8;
      } while (local_8 != (int *)*(int *)(DAT_00d16f88 + 0xc));
      if (pbVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,pbVar2 + 0x54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 8),local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        iVar4 = **(int **)(in_ECX + 0x24);
        pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 8));
        (**(code **)(iVar4 + 0x54))(*(undefined4 *)(in_ECX + 4),pcVar3);
        iVar4 = **(int **)(in_ECX + 0xac);
        uVar5 = FUN_008e46c0();
        (**(code **)(iVar4 + 0x70))(uVar5);
      }
    }
    FUN_0077bb91();
    *(undefined1 *)(in_ECX + 0xb4) = 0;
  }
LAB_00797043:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return 1;
}


