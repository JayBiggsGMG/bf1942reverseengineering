// Function: FUN_006b3720
// Address: 006b3720


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b3720(int param_1)

{
  int iVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_007fc1e0(0);
  }
  if ((*(byte *)(param_1 + 0x54) & 0x10) != 0) {
    FUN_007fbb90();
  }
  if ((*(byte *)(param_1 + 0x54) & 0x20) != 0) {
    FUN_007fbb90();
    *(undefined4 *)(param_1 + 0x54) = 1;
  }
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_007fc1e0((float)*(int *)(param_1 + 0x14) * _DAT_008c409c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 1) {
    pcVar2 = (char *)&PTR_LAB_0091e8a8;
  }
  else if (iVar1 == 2) {
    pcVar2 = "MEDIUM";
  }
  else if (iVar1 == 3) {
    pcVar2 = &DAT_0091e8ac;
  }
  else {
    pcVar2 = "MEDIUM";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_1c,pcVar2);
  FUN_007f9b00();
  iVar1 = (**(code **)(*DAT_009bfdc0 + 0x1c))();
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 < 2) {
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  *(int *)(param_1 + 0x30) = iVar1 + -1;
  if ((*(char *)(param_1 + 0x35) == '\0') || (*(char *)(param_1 + 0x34) == '\0')) {
    FUN_007fc500();
  }
  else {
    FUN_007fc4a0();
    FUN_007fbb90();
  }
  FUN_006a5bb0();
  FUN_006a63e0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  return;
}


