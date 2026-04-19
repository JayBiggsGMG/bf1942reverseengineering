// Function: FUN_0066b6c0
// Address: 0066b6c0


void __fastcall FUN_0066b6c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(char *)(param_1 + 0x42) != '\0') {
    iVar1 = 0;
    do {
      FUN_0045bb60(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc + iVar1));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x42));
  }
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x44));
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x14));
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


