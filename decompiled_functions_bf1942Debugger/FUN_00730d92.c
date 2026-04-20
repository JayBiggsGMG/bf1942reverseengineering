/*
 * Program: BF1942_r.exe
 * Function: FUN_00730d92
 * Entry: 00730d92
 * Naming: address-based
 */


undefined4 FUN_00730d92(void *param_1,size_t param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0xb8) == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
    iVar4 = FUN_006018db(4,local_3c,0x16f,local_20);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"connection ID must be set");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar6 = 9;
  }
  else if (param_2 + 9 < 0x5c1) {
    puVar2 = *(undefined1 **)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x48) = 7;
    piVar1 = (int *)(in_ECX + 0x44);
    *piVar1 = 7;
    *(uint *)(in_ECX + 0x4c) = *(uint *)(in_ECX + 0x5c) & 0x3f;
    *(ushort *)(puVar2 + 1) = *(byte *)(in_ECX + 0x4c) & 0x3f | 0xf000;
    *puVar2 = *(undefined1 *)(in_ECX + 0xb8);
    *(short *)(*(int *)(in_ECX + 0x48) + *(int *)(in_ECX + 0x58)) = (short)param_2;
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 2;
    memcpy((void *)(*(int *)(in_ECX + 0x58) + *(int *)(in_ECX + 0x48)),param_1,param_2);
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + param_2;
    *piVar1 = *piVar1 + param_2 + 2;
    cVar3 = FUN_0076734d(piVar1);
    *piVar1 = 0;
    if (cVar3 == '\0') {
      uVar6 = 0xf;
    }
    else {
      *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
      uVar6 = 0;
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
    iVar4 = FUN_006018db(4,local_20,0x176,local_3c);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Packet to big %d, packet splitting is not supported.",param_2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    uVar6 = 0x10;
  }
  return uVar6;
}


