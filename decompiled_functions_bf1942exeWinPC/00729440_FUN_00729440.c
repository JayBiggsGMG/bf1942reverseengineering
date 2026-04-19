// Function: FUN_00729440
// Address: 00729440


void FUN_00729440(uint param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uStack_28;
  
  piVar1 = DAT_00a89cdc;
  if (DAT_00a89cdc != (int *)0x0) {
    uStack_28 = 0x729456;
    uVar3 = (**(code **)(*DAT_00a89cdc + 4))();
    if (param_1 < uVar3) {
      uStack_28 = param_1;
      cVar2 = (**(code **)(*piVar1 + 0x1c))();
      if (cVar2 != '\0') {
        (**(code **)(*piVar1 + 0x70))(&stack0xffffffe0,param_1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_28);
      }
    }
  }
  return;
}


