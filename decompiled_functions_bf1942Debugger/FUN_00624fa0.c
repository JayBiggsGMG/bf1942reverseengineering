/*
 * Program: BF1942_r.exe
 * Function: FUN_00624fa0
 * Entry: 00624fa0
 * Naming: address-based
 */


bool FUN_00624fa0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  bool bVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_00623db6(local_8,param_1);
  bVar3 = *piVar1 == *(int *)(*(int *)(in_ECX + 0x8f8) * 0x94 + 0x33c + in_ECX);
  if (bVar3) {
    uVar2 = thunk_FUN_004737ac(param_1,param_2);
    thunk_FUN_0047ffdd(local_c,uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return bVar3;
}


