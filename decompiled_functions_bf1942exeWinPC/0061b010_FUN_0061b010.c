// Function: FUN_0061b010
// Address: 0061b010


void __fastcall FUN_0061b010(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_00915348;
  if (param_1[0x1002] != 0) {
    FUN_0045bb60(param_1[0x1002]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1003));
  iVar2 = 0x400;
  puVar1 = param_1 + 0x1003;
  do {
    if (puVar1[-4] != 0) {
      FUN_0045bb60(puVar1[-4]);
    }
    iVar2 = iVar2 + -1;
    puVar1[-4] = 0;
    puVar1[-3] = 0;
    puVar1[-2] = 0;
    puVar1 = puVar1 + -4;
  } while (iVar2 != 0);
  return;
}


