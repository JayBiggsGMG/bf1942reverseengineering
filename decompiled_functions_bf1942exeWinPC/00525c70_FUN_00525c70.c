// Function: FUN_00525c70
// Address: 00525c70


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00525c70(basic_ostream<char,struct_std::char_traits<char>_> *param_1)

{
  bool bVar1;
  char cVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  undefined1 local_10 [16];
  
  bVar1 = true;
  iVar4 = 0;
  do {
    cVar2 = FUN_00525cf0(iVar4);
    if (cVar2 != '\0') {
      if (!bVar1) {
        std::operator<<(param_1,'|');
      }
      FUN_00525d40(local_10,iVar4);
      cVar2 = '/';
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(param_1,iVar4);
      std::operator<<(pbVar3,cVar2);
      FUN_0043b8d0();
      bVar1 = false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x65);
  return param_1;
}


