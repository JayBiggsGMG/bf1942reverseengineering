// Function: FUN_0072e690
// Address: 0072e690


void __fastcall FUN_0072e690(int param_1)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  iStack_10 = 0x72e69a;
  FUN_00722910();
  if (*(undefined4 **)(param_1 + 0x34) == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x34);
  }
  if (piVar2 != *(int **)(param_1 + 0x34)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar2 + 2));
      FUN_007232c0();
      iStack_10 = 0x72e6cd;
      iVar1 = FUN_00722df0();
      if (iVar1 != 0) {
        iStack_10 = piVar2[10];
        uStack_14 = *(undefined4 *)(iVar1 + 0xec);
        uStack_18 = 0x72e6e4;
        FUN_00735750();
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x34));
  }
  return;
}


