// Function: FUN_007d9680
// Address: 007d9680


void __fastcall FUN_007d9680(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x4000) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x4000));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x4004));
  iVar2 = 0x400;
  puVar1 = (undefined4 *)(param_1 + 0x4004);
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


