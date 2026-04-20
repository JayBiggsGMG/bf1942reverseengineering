/*
 * Program: BF1942_r.exe
 * Function: FUN_00730bb6
 * Entry: 00730bb6
 * Naming: address-based
 */


undefined4 FUN_00730bb6(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(ushort *)(param_1 + 1) =
       *(ushort *)(param_1 + 1) ^
       (*(short *)(in_ECX + 0x60) << 6 ^ *(ushort *)(param_1 + 1)) & 0xfc0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(in_ECX + 0xf0);
  *(bool *)(param_1 + 0x10) = *(int *)(in_ECX + 0x68) != -1;
  *(ushort *)(param_1 + 1) =
       (byte)(*(byte *)(in_ECX + 0x68) ^ (byte)*(ushort *)(param_1 + 1)) & 0x3f ^
       *(ushort *)(param_1 + 1);
  (**(code **)(*param_2 + 0x14))(in_ECX + 0xbc);
  cVar1 = (**(code **)(*param_2 + 4))(param_1,0x11);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x144,local_20);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"send failed");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar4 = 6;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


