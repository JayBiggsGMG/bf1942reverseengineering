/*
 * Program: BF1942_r.exe
 * Function: FUN_0060f769
 * Entry: 0060f769
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_0060f769(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *_Str1;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [32];
  undefined4 *local_14;
  undefined4 local_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  local_c = in_EDX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  local_14 = (undefined4 *)thunk_FUN_00431bba();
  local_10 = 0;
  uVar5 = FUN_006301ab();
  FUN_0060f73c(uVar5);
  puVar3 = local_14;
  if (local_14 != (undefined4 *)0x0) {
    for (puVar1 = (undefined4 *)*local_14; puVar1 != puVar3; puVar1 = (undefined4 *)*puVar1) {
      piVar2 = (int *)puVar1[2];
      cVar4 = (**(code **)(*piVar2 + 0x28))();
      if (cVar4 != '\0') {
        pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_c);
        _Str1 = (char *)(**(code **)(*piVar2 + 8))();
        iVar7 = _stricmp(_Str1,pcVar6);
        if (iVar7 == 0) {
          pcVar6 = (char *)(**(code **)(*piVar2 + 0xc))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_34,pcVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_34,"\n");
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8,local_34);
  thunk_FUN_00431eb7();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  return local_8;
}


