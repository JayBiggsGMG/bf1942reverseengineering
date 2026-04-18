// Function: FUN_00581640
// Address: 00581640


void __thiscall FUN_00581640(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char in_stack_00000020;
  char in_stack_00000024;
  int *local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  iVar2 = FUN_0045baf0(0x4028);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0061af90();
    local_fc = piVar3;
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0xc))(&stack0x00000004,&DAT_009a2190 + *param_1 * 0x1c);
      if (cVar1 == '\0') {
        FUN_0045bb60(piVar3);
      }
      else if (in_stack_00000024 == '\0') {
        FUN_004fdec0(&local_fc);
        if (in_stack_00000020 != '\0') {
          FUN_00411970(&stack0x00000004);
        }
      }
      else {
        FUN_005aa3f0(&local_fc);
        if (in_stack_00000020 != '\0') {
          FUN_00469890(&stack0x00000004);
        }
      }
      goto LAB_0058175b;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
  iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "TBM: Unable to allocate memory");
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
LAB_0058175b:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


