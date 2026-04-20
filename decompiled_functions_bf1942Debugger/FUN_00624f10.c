/*
 * Program: BF1942_r.exe
 * Function: FUN_00624f10
 * Entry: 00624f10
 * Naming: address-based
 */


bool FUN_00624f10(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  bool bVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  piVar2 = (int *)FUN_00623db6(local_8,param_1);
  iVar1 = *piVar2;
  bVar4 = iVar1 == *(int *)(*(int *)(in_ECX + 0x8f8) * 0x94 + 0x330 + in_ECX);
  if (bVar4) {
    uVar3 = thunk_FUN_004737ac(param_1,param_2);
    thunk_FUN_0047ffdd(local_c,uVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0x28),param_2);
  }
  return bVar4;
}


