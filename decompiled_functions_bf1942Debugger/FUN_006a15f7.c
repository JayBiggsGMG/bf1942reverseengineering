/*
 * Program: BF1942_r.exe
 * Function: FUN_006a15f7
 * Entry: 006a15f7
 * Naming: address-based
 */


void FUN_006a15f7(undefined4 param_1)

{
  void *_Dst;
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_007302b0(param_1);
  iVar2 = (int)(short)param_1;
  *in_ECX = &PTR_FUN_00b7a4f8;
  in_ECX[0x15] = 0;
  _Dst = (void *)thunk_FUN_00494ed3(iVar2 * 0x14);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(_Dst,0x14,iVar2,(_func_void_ptr_void_ptr *)&LAB_006a15e4);
  }
  in_ECX[0x14] = _Dst;
  memset(_Dst,0,iVar2 * 0x14);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"SimpleGraphLines");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_20,0,0,local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,0x44,*(short *)(in_ECX + 0xb) + 4);
  thunk_FUN_0049d050(uVar1);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  return;
}


