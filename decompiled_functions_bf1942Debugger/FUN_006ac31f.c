/*
 * Program: BF1942_r.exe
 * Function: FUN_006ac31f
 * Entry: 006ac31f
 * Naming: address-based
 */


undefined4 FUN_006ac31f(int *param_1)

{
  HANDLE hThread;
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [16];
  
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,0xf);
  FUN_006abb6d(0);
  FUN_006ac234(param_1 + 0x37);
  do {
    if ((char)param_1[0x42] != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
      iVar1 = FUN_006018db(0,local_4c,0x516,local_30);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,"Exiting clientReceiveThread");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      FUN_006ac16c();
      return 0;
    }
    (**(code **)(*DAT_00c4d2bc + 0x20))(local_14,0x40400000);
    WaitForSingleObject((HANDLE)param_1[0x40],0xffffffff);
    do {
      iVar1 = (**(code **)(*param_1 + 0x34))();
      if (iVar1 == 8) break;
    } while (iVar1 != 0xe);
    ReleaseMutex((HANDLE)param_1[0x40]);
  } while( true );
}


