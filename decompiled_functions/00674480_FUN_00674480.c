// Function: FUN_00674480
// Address: 00674480


undefined4 FUN_00674480(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4 [4];
  
  FUN_00583840();
  cVar2 = FUN_00583a20(&stack0x00000004,2,0,0);
  if (cVar2 == '\0') {
    FUN_00583850();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return 0;
  }
  uVar3 = FUN_005838c0();
  iVar1 = in_stack_00000020;
  FUN_00723ee0(uVar3,0);
  FUN_00583890(*(undefined4 *)(iVar1 + 4),uVar3);
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4);
  return 1;
}


