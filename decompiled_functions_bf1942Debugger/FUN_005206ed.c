/*
 * Program: BF1942_r.exe
 * Function: FUN_005206ed
 * Entry: 005206ed
 * Naming: address-based
 */


undefined4 FUN_005206ed(undefined4 param_1,int param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (DAT_00c4d2bc == (int *)0x0) {
LAB_005207a2:
    uVar3 = 0;
  }
  else {
    if (*in_ECX == 0) {
      iVar1 = (**(code **)(*DAT_00c4d2bc + 0xc))(param_1,0);
      *in_ECX = iVar1;
      if (iVar1 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"BFMultiPlayer\\WaitServer.cpp");
        iVar1 = FUN_006018db(2,local_3c,0x25,local_20);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,"Failed to create socket");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        FUN_005206b5();
        goto LAB_005207a2;
      }
    }
    in_ECX[1] = param_2;
    in_ECX[3] = 0x41800000;
    iVar1 = thunk_FUN_00494ed3(0x5c0);
    in_ECX[4] = iVar1;
    if (iVar1 == 0) {
      FUN_005206b5();
    }
    in_ECX[5] = 0;
    uVar3 = 1;
  }
  return uVar3;
}


