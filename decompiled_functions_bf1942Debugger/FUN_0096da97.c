/*
 * Program: BF1942_r.exe
 * Function: FUN_0096da97
 * Entry: 0096da97
 * Naming: address-based
 */


void FUN_0096da97(void *param_1,size_t param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  void *in_ECX;
  size_t in_EDX;
  size_t sVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  void *local_8;
  
  sVar2 = in_EDX + param_2;
  if (param_4 - param_5 < (int)(in_EDX + param_2)) {
    sVar2 = param_4 - param_5;
  }
  if ((int)in_EDX < (int)sVar2) {
    memcpy(in_ECX,(void *)(param_3 + param_5),in_EDX);
    sVar2 = sVar2 - in_EDX;
    if (param_1 == (void *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"pDSBuffData2");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\SfxPc\\BufferData.cpp");
      iVar1 = FUN_006018db(3,local_24,0x3da,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"TL!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if ((int)param_2 < (int)sVar2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"iTailSampleSize <= iDSBuffSize2");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\SfxPc\\BufferData.cpp");
      iVar1 = FUN_006018db(3,local_40,0x3db,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"TL!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    memcpy(param_1,(void *)(param_3 + param_5 + in_EDX),sVar2);
    if (sVar2 != param_2) {
      memset((void *)(sVar2 + (int)param_1),0,param_2 - sVar2);
    }
  }
  else {
    local_8 = in_ECX;
    memcpy(in_ECX,(void *)(param_3 + param_5),sVar2);
    memset((void *)(sVar2 + (int)local_8),0,in_EDX - sVar2);
    memset(param_1,0,param_2);
  }
  return;
}


