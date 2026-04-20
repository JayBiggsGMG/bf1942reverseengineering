/*
 * Program: BF1942_r.exe
 * Function: FUN_00766dcf
 * Entry: 00766dcf
 * Naming: address-based
 */


void FUN_00766dcf(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = 0;
  iVar1 = thunk_FUN_00494ed3(param_1 * 0x18);
  in_ECX[3] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoNetworkProtocolNew\\PacketQueue.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x22,local_20);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Failed to allocate memory for PacketQueue");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    pbVar2 = local_20;
  }
  else {
    in_ECX[5] = param_1;
    in_ECX[6] = param_1 + -1;
    iVar1 = thunk_FUN_00494ed3(param_1 * 0x5c0);
    in_ECX[4] = iVar1;
    if (iVar1 != 0) {
      uVar3 = 0;
      if (in_ECX[5] != 0) {
        iVar1 = 0;
        param_1 = 0;
        do {
          *(undefined4 *)(iVar1 + in_ECX[3]) = 0;
          *(undefined4 *)(in_ECX[3] + 8 + iVar1) = 0;
          iVar4 = in_ECX[4] + param_1;
          param_1 = param_1 + 0x5c0;
          *(int *)(in_ECX[3] + 0x14 + iVar1) = iVar4;
          uVar3 = uVar3 + 1;
          iVar1 = iVar1 + 0x18;
        } while (uVar3 < (uint)in_ECX[5]);
      }
      *(undefined1 *)(in_ECX + 7) = 0;
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\IoNetworkProtocolNew\\PacketQueue.cpp");
    iVar1 = FUN_006018db(4,local_20,0x30,local_3c);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Failed to allocate memory for PacketQueue");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pbVar2 = local_3c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
  return;
}


