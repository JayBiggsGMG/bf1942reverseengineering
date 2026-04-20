/*
 * Program: BF1942_r.exe
 * Function: FUN_0061e440
 * Entry: 0061e440
 * Naming: address-based
 */


ushort FUN_0061e440(uint param_1)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  ushort uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  uVar1 = param_1;
  uVar4 = (ushort)param_1;
  if (uVar4 == 0) {
    uVar4 = *(ushort *)(in_ECX + 0x10);
    *(ushort *)(in_ECX + 0x10) = uVar4 + 1;
  }
  else {
    FUN_0061dcc1(&local_8,&param_1);
    if (local_8 == *(int *)(in_ECX + 0x18)) {
      if (*(ushort *)(in_ECX + 0x10) <= uVar4) {
        *(ushort *)(in_ECX + 0x10) = uVar4 + 1;
      }
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\IoNetwork\\NetworkManager.cpp");
      iVar2 = FUN_006018db(4,local_40,0x5c,local_24);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_5c,"Duplicate descriptor detected error %d",uVar1 & 0xffff);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      uVar4 = 0;
    }
  }
  return uVar4;
}


