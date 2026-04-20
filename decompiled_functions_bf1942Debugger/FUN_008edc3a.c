/*
 * Program: BF1942_r.exe
 * Function: FUN_008edc3a
 * Entry: 008edc3a
 * Naming: address-based
 */


void FUN_008edc3a(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [16];
  undefined4 uStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_34;
  int iStack_30;
  undefined1 local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iStack_30 = 0x4020;
  pbStack_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x8edc4e;
  iVar2 = thunk_FUN_00494e6c();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iStack_30 = 0x8edc5a;
    iVar2 = FUN_008ed8eb();
  }
  iStack_30 = param_3;
  pbStack_34 = param_2;
  uStack_38 = 0x8edc6d;
  cVar1 = FUN_008ed9c4();
  if (cVar1 == '\0') {
    if (iVar2 != 0) {
      iStack_30 = 0x8edcbb;
      FUN_008ed917();
      pbStack_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x8edcc1;
      iStack_30 = iVar2;
      thunk_FUN_00494f3a();
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,param_2)
    ;
    iStack_30 = FUN_008ecd5b(local_24,iVar2);
    pbStack_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x8edc95;
    FUN_008ed562();
    iStack_30 = 0x8edc9e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (*(int *)(in_ECX + 8) != 0) {
      iStack_30 = param_1;
      pbStack_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x8edcae;
      FUN_008ec646();
    }
  }
  return;
}


