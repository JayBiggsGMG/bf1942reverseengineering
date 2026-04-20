/*
 * Program: BF1942_r.exe
 * Function: FUN_00766f88
 * Entry: 00766f88
 * Naming: address-based
 */


undefined4 FUN_00766f88(size_t *param_1)

{
  size_t *psVar1;
  uint uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint *in_ECX;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar2 = *in_ECX;
  uVar5 = 0;
  if ((int)uVar2 < 1) {
    in_ECX[2] = 0;
  }
  else {
    if (in_ECX[5] <= uVar2) {
      return 0;
    }
    uVar5 = in_ECX[1] + 1 & in_ECX[6];
  }
  in_ECX[1] = uVar5;
  *in_ECX = uVar2 + 1;
  if ((char)in_ECX[7] != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoNetworkProtocolNew\\PacketQueue.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x7b,local_20);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"--- pq insert %d",param_1[2]);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  psVar1 = (size_t *)(in_ECX[3] + uVar5 * 0x18);
  psVar1[3] = param_1[3];
  if (param_1[3] == 0) {
    psVar1[2] = param_1[2];
    *psVar1 = *param_1;
    psVar1[1] = param_1[1];
    psVar1[4] = param_1[4];
    memcpy((void *)psVar1[5],(void *)param_1[5],*param_1);
  }
  return 1;
}


