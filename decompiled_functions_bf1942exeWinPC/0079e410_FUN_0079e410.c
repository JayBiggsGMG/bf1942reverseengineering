// Function: FUN_0079e410
// Address: 0079e410


void __fastcall FUN_0079e410(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != *(int **)(param_1 + 0xc)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_0079d7b0();
        FUN_0045bb60(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0xc));
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != *(int **)(param_1 + 0x1c)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_007c9c80();
        FUN_007c4580();
        FUN_0045bb60(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x1c));
  }
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  if (puVar3 != *(undefined4 **)(param_1 + 0x2c)) {
    do {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar3
      ;
      if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        FUN_0045bb60(this);
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(param_1 + 0x2c));
  }
  return;
}


