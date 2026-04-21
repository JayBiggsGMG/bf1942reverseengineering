// Function: FUN_0049d360
// Address: 0049d360


undefined4 __thiscall FUN_0049d360(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_stack_0000001c;
  int aiStack_104 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  iVar1 = (**(code **)(*DAT_009a238c + 0x18))(&stack0x00000004);
  aiStack_104[0] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
    iVar1 = FUN_005821a0(4,abStack_fc,0,abStack_e0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "TBM: PlayerControlMap dont exist!");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000000);
    return 0;
  }
  piVar2 = (int *)FUN_0063c8a0(&stack0xfffffef4,&stack0x0000001c);
  if (*piVar2 == *(int *)(param_1 + 0x38)) {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar3 = FUN_0045baf0(iVar1 * 0xf0);
    if (iVar3 == 0) {
      FUN_0049d160();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
      iVar1 = FUN_005821a0(4,abStack_e0,0,abStack_fc);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "TBM: Unable to allocate memory!");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000000);
      return 0;
    }
    FUN_00401140(iVar3,0xf0,iVar1,&LAB_00447150);
    FUN_004b3ed0(aiStack_104,&stack0xfffffef4);
    FUN_004b3ed0(aiStack_104,&stack0xfffffef4);
  }
  else {
    *(int *)(*piVar2 + 0x10) = iVar1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000000);
  return 1;
}


