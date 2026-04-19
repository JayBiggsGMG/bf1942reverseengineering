// Function: FUN_007f9790
// Address: 007f9790


undefined4 __fastcall
FUN_007f9790(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  int *piVar2;
  int local_8;
  int local_4;
  
  local_8 = FUN_00672e00(param_1);
  if (local_8 != DAT_00a8fb20) {
    bVar1 = std::operator<(param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(local_8 + 0xc));
    if (!bVar1) {
      piVar2 = &local_8;
      goto LAB_007f97d2;
    }
  }
  local_4 = DAT_00a8fb20;
  piVar2 = &local_4;
LAB_007f97d2:
  if (*piVar2 == DAT_00a8fb20) {
    return 0;
  }
  return *(undefined4 *)(*piVar2 + 0x28);
}


