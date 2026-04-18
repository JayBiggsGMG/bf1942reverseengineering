// Function: FUN_00614d90
// Address: 00614d90


void __fastcall FUN_00614d90(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != *(undefined4 **)(param_1 + 8)) {
    do {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar2
      ;
      iVar1 = *(int *)(this + 0x1c);
      if (iVar1 != 0) {
        FUN_0066b6c0();
        FUN_0045bb60(iVar1);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
      FUN_0045bb60(this);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(param_1 + 8));
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


