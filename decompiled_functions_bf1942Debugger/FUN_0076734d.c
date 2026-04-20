/*
 * Program: BF1942_r.exe
 * Function: FUN_0076734d
 * Entry: 0076734d
 * Naming: address-based
 */


undefined4 FUN_0076734d(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*param_1 < 0x5c1) {
    uVar2 = *in_ECX;
    uVar6 = 0;
    if ((int)uVar2 < 1) {
      in_ECX[2] = 0;
    }
    else {
      if (in_ECX[5] <= uVar2) {
        return 0;
      }
      uVar6 = in_ECX[1] + 1 & in_ECX[6];
    }
    in_ECX[1] = uVar6;
    *in_ECX = uVar2 + 1;
    puVar1 = (uint *)(in_ECX[3] + uVar6 * 0x18);
    puVar1[2] = param_1[2];
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[4] = param_1[4];
    memcpy((void *)puVar1[5],(void *)param_1[5],*param_1);
    uVar5 = 1;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoNetworkProtocolNew\\PacketBuffer.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x67,local_20);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Packet to big!!! %d",*param_1);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar5 = 0;
  }
  return uVar5;
}


