/*
 * Program: BF1942_r.exe
 * Function: FUN_006c49ac
 * Entry: 006c49ac
 * Naming: address-based
 */


void FUN_006c49ac(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = (param_1 - in_ECX[8]) / in_ECX[6];
  if ((iVar2 < 0) || (in_ECX[7] <= iVar2)) {
    if (in_ECX[2] == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"mNextPool != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\Core\\MemoryPoolIndexable.cpp");
      FUN_006018db(3,local_20,0x86,local_3c);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1);
  }
  else {
    cVar1 = FUN_006c4986(iVar2);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"isMemoryBusy(index)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\Core\\MemoryPoolIndexable.cpp");
      FUN_006018db(3,local_3c,0x72,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    FUN_006c4966(iVar2);
    if (iVar2 < in_ECX[4]) {
      in_ECX[4] = iVar2;
    }
    if (in_ECX[5] < iVar2) {
      in_ECX[5] = iVar2;
    }
    if ((((char)in_ECX[10] != '\0') && (in_ECX[4] < 1)) && (in_ECX[7] + -1 <= in_ECX[5])) {
      *(int *)(in_ECX[3] + 8) = in_ECX[2];
      *(int *)(in_ECX[2] + 0xc) = in_ECX[3];
      in_ECX[2] = 0;
      (**(code **)(*in_ECX + 0x20))(1);
    }
  }
  return;
}


