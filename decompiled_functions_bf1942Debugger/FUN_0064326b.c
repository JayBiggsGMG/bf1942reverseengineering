/*
 * Program: BF1942_r.exe
 * Function: FUN_0064326b
 * Entry: 0064326b
 * Naming: address-based
 */


void FUN_0064326b(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  char local_204 [512];
  
  iVar1 = WSAGetLastError();
  sprintf(local_204,"WinSock: %d",iVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_204);
  return;
}


