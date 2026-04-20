/*
 * Program: BF1942_r.exe
 * Function: FUN_00832e4e
 * Entry: 00832e4e
 * Naming: address-based
 */


void FUN_00832e4e(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 != 0) {
    if (param_2 == *in_ECX) {
      if (in_ECX[5] == 0) {
        puVar2 = (undefined4 *)(param_1 + -4);
        in_ECX[5] = (int)puVar2;
      }
      else {
        *(int *)in_ECX[6] = param_1 + -4;
        puVar2 = *(undefined4 **)in_ECX[6];
      }
      in_ECX[6] = (int)puVar2;
      *puVar2 = 0;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"false")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,".\\AIUtils/MemoryPool.h");
      iVar1 = FUN_006018db(3,local_3c,0xa3,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Unallowed delete.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      thunk_FUN_00494f3a(param_1);
    }
  }
  return;
}


