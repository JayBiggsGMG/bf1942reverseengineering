/*
 * Program: BF1942_r.exe
 * Function: FUN_005bcd79
 * Entry: 005bcd79
 * Naming: address-based
 */


void FUN_005bcd79(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  undefined4 local_8;
  
  piVar2 = (int *)thunk_FUN_00420276();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc49e), piVar2 != (int *)0x0)) {
    local_8 = *(undefined4 *)(in_ECX + 400);
    iVar1 = *(int *)(in_ECX + 0x180);
    FUN_005bcd3f(&local_c,&local_8);
    if (local_c == *(int *)(iVar1 + 0x2f0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      (**(code **)(*piVar2 + 0x1c))(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    else {
      (**(code **)(*piVar2 + 0x1c))(local_c + 0x10);
    }
  }
  return;
}


