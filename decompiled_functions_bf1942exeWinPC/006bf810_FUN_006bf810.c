// Function: FUN_006bf810
// Address: 006bf810


undefined4 __fastcall FUN_006bf810(int param_1)

{
  int iVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (*(char *)(param_1 + 0xb4) != '\0') {
    *(undefined1 *)(param_1 + 0xb4) = 0;
    return 1;
  }
  FUN_007d0a10(local_38,3);
  bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&DAT_00a683e8,local_38);
  if (bVar2) {
LAB_006bf8ad:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00a683e8,local_38);
  bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_38);
  if (bVar2) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x70))(0);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007d0a10(abStack_1c,3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_38);
    if (bVar2) goto LAB_006bf8ad;
  }
  if (*(undefined4 **)(DAT_00a6bd20 + 0xc) == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)**(undefined4 **)(DAT_00a6bd20 + 0xc);
  }
  if (piVar6 != *(int **)(DAT_00a6bd20 + 0xc)) {
    do {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               piVar6[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,pbVar3);
      bVar2 = std::operator==(abStack_1c,local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      if (bVar2) break;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(DAT_00a6bd20 + 0xc));
    if (pbVar3 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,pbVar3 + 0x54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 8),abStack_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      iVar1 = **(int **)(param_1 + 0x24);
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 8));
      (**(code **)(iVar1 + 0x54))(*(undefined4 *)(param_1 + 4),pcVar4);
      iVar1 = **(int **)(param_1 + 0xb0);
      uVar5 = FUN_007cfdb0();
      (**(code **)(iVar1 + 0x70))(uVar5);
    }
  }
  FUN_006a52d0();
  *(undefined1 *)(param_1 + 0xb4) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 1;
}


