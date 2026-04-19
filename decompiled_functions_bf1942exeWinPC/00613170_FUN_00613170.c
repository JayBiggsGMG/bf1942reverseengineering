// Function: FUN_00613170
// Address: 00613170


void __fastcall FUN_00613170(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,PTR_s_cache_animationCache_dat_00959a34);
  cVar1 = FUN_00583a20(local_1c,0,2,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 == '\0') {
    FUN_00583850();
    return;
  }
  uVar2 = FUN_00474ca0();
  FUN_0061abd0();
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != *(int *)(param_1 + 8)) {
    do {
      FUN_0061ac10();
      FUN_004076d0(uVar2);
      iVar3 = iVar3 + 4;
    } while (iVar3 != *(int *)(param_1 + 8));
  }
  FUN_00583850();
  return;
}


