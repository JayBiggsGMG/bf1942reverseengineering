/*
 * Program: BF1942_r.exe
 * Function: FUN_007323b8
 * Entry: 007323b8
 * Naming: address-based
 */


void FUN_007323b8(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = 10;
  in_ECX[1] = 0;
  FUN_006a55ed();
  in_ECX[0x1a] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  FUN_006a55d5();
  FUN_006a5543();
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  *(undefined1 *)(in_ECX + 0x42) = 0;
  FUN_006a55ed();
  in_ECX[0xb] = 0;
  iVar1 = thunk_FUN_00494e6c(0x20);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00766dcf(0x100);
  }
  in_ECX[0xf] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x2a,local_20);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Failed to create recv queue");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    pbVar2 = local_20;
  }
  else {
    iVar1 = thunk_FUN_00494e6c(0x1c);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00767197(0x20);
    }
    in_ECX[0x10] = iVar1;
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
      iVar1 = FUN_006018db(4,local_20,0x31,local_3c);
      pcVar3 = "Failed to create send buffer";
    }
    else {
      iVar1 = thunk_FUN_00494ed3(0x5c1);
      in_ECX[0x16] = iVar1;
      if (iVar1 != 0) {
        in_ECX[0x2e] = 0xffffffff;
        FUN_0073161a();
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
      iVar1 = FUN_006018db(4,local_20,0x39,local_3c);
      pcVar3 = "Failed to allocate memory";
    }
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,pcVar3);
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


