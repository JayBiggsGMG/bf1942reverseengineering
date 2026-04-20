/*
 * Program: BF1942_r.exe
 * Function: FUN_00730964
 * Entry: 00730964
 * Naming: address-based
 */


void FUN_00730964(undefined4 param_1,undefined4 param_2)

{
  void *_Dst;
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  FUN_00766d33(param_1,param_2);
  local_8 = (int)(short)param_2;
  iVar2 = (short)param_1 * local_8;
  *in_ECX = &PTR_FUN_00b85848;
  _Dst = (void *)thunk_FUN_00494ed3(iVar2 * 0x28);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(_Dst,0x14,iVar2 * 2,(_func_void_ptr_void_ptr *)&LAB_00730951);
  }
  in_ECX[0xc] = _Dst;
  memset(_Dst,0,iVar2 * 0x28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"SimpleGraphLines");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_24,0,0,local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,0x44,*(short *)(in_ECX + 8) * local_8 * 2);
  in_ECX[0xd] = uVar1;
  (**(code **)(*DAT_00c549c4 + 0x18))();
  return;
}


