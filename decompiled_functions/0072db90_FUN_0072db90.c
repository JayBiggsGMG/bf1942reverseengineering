// Function: FUN_0072db90
// Address: 0072db90


undefined4 __fastcall FUN_0072db90(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != *(int **)(param_1 + 0x18)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_007414c0();
        FUN_0045bb60(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x28),"No valid zone is active");
  FUN_00723ee0(0,0);
  return 1;
}


