/*
 * Program: BF1942_r.exe
 * Function: FUN_007449bc
 * Entry: 007449bc
 * Naming: address-based
 */


bool FUN_007449bc(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_stack_00000020;
  
  FUN_00604db6();
  cVar2 = FUN_00605358(&stack0x00000004,2,0,0);
  if (cVar2 != '\0') {
    uVar3 = FUN_00605003();
    iVar1 = in_stack_00000020;
    FUN_00515f3d(uVar3,0);
    FUN_00604dd4(*(undefined4 *)(iVar1 + 4),uVar3);
  }
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return cVar2 != '\0';
}


