/*
 * Program: BF1942_r.exe
 * Function: FUN_0082bee8
 * Entry: 0082bee8
 * Naming: address-based
 */


undefined4 FUN_0082bee8(undefined4 param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var4;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_a0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,3);
  uVar3 = 0;
  iVar1 = FUN_007ffa52();
  if (iVar1 != 0) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*(int *)(*(int *)(in_ECX + 0x170) + uVar3 * 4) + 0x14));
      p_Var4 = endl_exref;
      this = std::operator<<(local_a0,local_20);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      uVar3 = uVar3 + 1;
      uVar2 = FUN_007ffa52();
    } while (uVar3 < uVar2);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_a8);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a8);
  return param_1;
}


