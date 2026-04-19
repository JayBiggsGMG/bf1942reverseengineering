// Function: FUN_006c0060
// Address: 006c0060


void __fastcall FUN_006c0060(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_47c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_460 [28];
  undefined1 local_444;
  int local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  int local_430;
  undefined4 local_42c;
  undefined4 local_424;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined1 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3fc [100];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_398 [280];
  int local_280;
  undefined4 local_234;
  undefined1 local_230 [560];
  
  FUN_0044e140();
  uVar1 = FUN_00450f50(local_230);
  uVar1 = FUN_0044e550(uVar1);
  FUN_0044e550(uVar1);
  FUN_0040b050();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_460,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x28));
  local_434 = *(undefined4 *)(param_1 + 0x48);
  local_43c = *(undefined4 *)(param_1 + 0x58);
  local_444 = *(undefined1 *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 0xbc);
  local_438 = *(undefined4 *)(param_1 + 0x5c);
  local_440 = iVar3;
  if ((((iVar3 != 2) && (iVar3 != 1)) && (iVar3 != 3)) && (local_440 = 4, iVar3 != 4)) {
    local_440 = iVar3;
  }
  local_410 = *(undefined1 *)(param_1 + 0xc1);
  local_430 = -1;
  if (*(int *)(param_1 + 0x50) != 0) {
    local_430 = *(int *)(param_1 + 0x50);
  }
  local_42c = *(undefined4 *)(param_1 + 0x54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_3fc,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 100));
  local_41c = *(undefined4 *)(param_1 + 0x84);
  local_234 = *(undefined4 *)(param_1 + 0x8c);
  local_434 = *(undefined4 *)(param_1 + 0x48);
  local_414 = *(undefined4 *)(param_1 + 0x88);
  local_424 = *(undefined4 *)(param_1 + 0x90);
  local_40c = *(undefined4 *)(param_1 + 0x94);
  local_408 = *(undefined4 *)(param_1 + 0x98);
  local_404 = *(undefined4 *)(param_1 + 0x9c);
  local_400 = *(undefined4 *)(param_1 + 0xa0);
  local_280 = *(int *)(*(int *)(DAT_00a5f1a8 + 0x34) + 0x2e8);
  iVar3 = 0;
  local_418 = local_41c;
  if (0 < local_280) {
    iVar2 = 0;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_47c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(DAT_00a5f1a8 + 0x34) + 0x1a8 + iVar2));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_398 + iVar2,local_47c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_47c);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (iVar3 < local_280);
  }
  FUN_0040ae10(local_460);
  FUN_00451310();
  FUN_0040b050();
  return;
}


