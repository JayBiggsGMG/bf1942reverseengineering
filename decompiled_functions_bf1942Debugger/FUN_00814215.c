/*
 * Program: BF1942_r.exe
 * Function: FUN_00814215
 * Entry: 00814215
 * Naming: address-based
 */


void FUN_00814215(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 in_stack_00000014;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*DAT_00d349e0 + 8))();
  if (iVar1 == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AI\\AIConsole.cpp");
    iVar1 = FUN_006018db(2,local_2c,0x5d8,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Error: Number of behaviours must be set first");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    this = local_48;
LAB_008142ff:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    return;
  }
  piVar2 = (int *)FUN_0080fbe3(in_stack_00000014);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AI\\AIConsole.cpp");
    iVar1 = FUN_006018db(2,local_48,0x5df,local_2c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Error: Illegal bot id");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    this = local_2c;
    goto LAB_008142ff;
  }
  local_c = FUN_004db6f1();
  local_8 = 0;
  FUN_0050f691(local_c,&stack0x00000008);
  uVar3 = (**(code **)(*piVar2 + 0xcc))();
  iVar1 = FUN_007f13a4(uVar3);
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 4) >> 4 & 1) == 0)) {
    iVar1 = thunk_FUN_00494e6c(0x20);
    if (iVar1 != 0) {
      uVar3 = FUN_0087e8c6(param_1,1,local_10,0xffffffff);
      goto LAB_008143a3;
    }
  }
  else {
    iVar1 = thunk_FUN_00494e6c(0x28);
    if (iVar1 != 0) {
      uVar3 = FUN_0087ed49(param_1,param_1,param_1,1,local_10);
      goto LAB_008143a3;
    }
  }
  uVar3 = 0;
LAB_008143a3:
  (**(code **)(*piVar2 + 0x40))(uVar3);
  FUN_004deab4();
  return;
}


