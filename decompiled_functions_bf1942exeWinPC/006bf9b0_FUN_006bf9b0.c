// Function: FUN_006bf9b0
// Address: 006bf9b0


undefined4 __fastcall FUN_006bf9b0(int param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  char *_Str1;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (*(char *)(param_1 + 0xb4) == '\0') {
    *(undefined1 *)(param_1 + 0xb4) = 1;
    return 1;
  }
  FUN_007d0a10(local_38,3);
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&DAT_00a68404,local_38);
  if (bVar1) {
LAB_006bfa4d:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00a68404,local_38);
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_38);
  if (bVar1) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x70))(0);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007d0a10(abStack_1c,3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_38);
    if (bVar1) goto LAB_006bfa4d;
  }
  if (*(undefined4 **)(DAT_00a6bd20 + 0xc) == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)**(undefined4 **)(DAT_00a6bd20 + 0xc);
  }
  if (piVar6 != *(int **)(DAT_00a6bd20 + 0xc)) {
    do {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               piVar6[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,pbVar2);
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_38);
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(abStack_1c);
      iVar4 = _stricmp(_Str1,pcVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      if (iVar4 == 0) break;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(DAT_00a6bd20 + 0xc));
    if (pbVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,pbVar2 + 0x54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 8),abStack_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      iVar4 = **(int **)(param_1 + 0x24);
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 8));
      (**(code **)(iVar4 + 0x54))(*(undefined4 *)(param_1 + 4),pcVar3);
      iVar4 = **(int **)(param_1 + 0xac);
      uVar5 = FUN_007cfdb0();
      (**(code **)(iVar4 + 0x70))(uVar5);
    }
  }
  FUN_006a52d0();
  *(undefined1 *)(param_1 + 0xb4) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 1;
}


