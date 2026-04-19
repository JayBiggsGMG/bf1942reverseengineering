// Function: FUN_0061b070
// Address: 0061b070


void __fastcall FUN_0061b070(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0xc);
  iVar1 = 0x400;
  do {
    if (*piVar2 != 0) {
      FUN_0045bb60(*piVar2);
    }
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x400c),"");
  if (*(int *)(param_1 + 0x4008) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x4008));
    *(undefined4 *)(param_1 + 0x4008) = 0;
  }
  return;
}


