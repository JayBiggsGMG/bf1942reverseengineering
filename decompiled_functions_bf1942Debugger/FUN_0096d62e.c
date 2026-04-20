/*
 * Program: BF1942_r.exe
 * Function: FUN_0096d62e
 * Entry: 0096d62e
 * Naming: address-based
 */


void FUN_0096d62e(void *param_1,int param_2,void *param_3,size_t param_4,size_t param_5)

{
  void *_Src;
  size_t sVar1;
  int iVar2;
  int iVar3;
  void *in_ECX;
  size_t in_EDX;
  size_t sVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  size_t local_14;
  void *local_10;
  size_t local_c;
  size_t local_8;
  
  _Src = param_3;
  sVar1 = param_2 + in_EDX;
  sVar4 = param_4 - param_5;
  if ((int)sVar1 <= (int)(param_4 - param_5)) {
    sVar4 = sVar1;
  }
  local_18 = (int)(sVar1 - sVar4) / (int)param_4;
  local_c = (int)(sVar1 - sVar4) % (int)param_4;
  local_8 = 0;
  local_14 = in_EDX;
  local_10 = in_ECX;
  if ((int)in_EDX < (int)sVar4) {
    memcpy(in_ECX,(void *)((int)param_3 + param_5),in_EDX);
    sVar1 = local_14;
    iVar2 = param_5 + local_14;
    sVar4 = sVar4 - local_14;
    if (param_1 == (void *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"pDSBuffData2");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"Engine\\SfxPc\\BufferData.cpp");
      iVar3 = FUN_006018db(3,local_50,0x359,local_34);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),"TL!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    if (param_2 < (int)sVar4) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"iTailSampleSize <= iDSBuffSize2");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"Engine\\SfxPc\\BufferData.cpp");
      iVar3 = FUN_006018db(3,local_50,0x35a,local_34);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),"TL!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    memcpy(param_1,(void *)((int)param_3 + iVar2),sVar4);
    local_8 = sVar4;
  }
  else {
    if ((int)param_4 < (int)(sVar4 + param_5)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"iSampleCursor+iTailSampleSize <= iSampleSize");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"Engine\\SfxPc\\BufferData.cpp");
      iVar2 = FUN_006018db(3,local_34,0x344,local_50);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "TL: Grrr!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    memcpy(local_10,(void *)((int)param_3 + param_5),sVar4);
    sVar1 = sVar4;
  }
  if (local_18 != 0) {
    param_3 = (void *)local_18;
    do {
      if (sVar1 == local_14) {
        if ((int)(param_2 - local_8) < (int)param_4) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_6c,"(iDSBuffSize2-iDSBuffCursor2) >= iSampleSize");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_88,"Engine\\SfxPc\\BufferData.cpp");
          iVar2 = FUN_006018db(3,local_88,0x387,local_6c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "TL: MOckup");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        }
        memcpy((void *)(local_8 + (int)param_1),_Src,param_4);
        local_8 = local_8 + param_4;
      }
      else {
        sVar4 = local_14 - sVar1;
        if ((int)sVar4 < (int)param_4) {
          memcpy((void *)((int)local_10 + sVar1),_Src,sVar4);
          sVar1 = sVar1 + sVar4;
          if (param_1 == (void *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_34,"pDSBuffData2");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_50,"Engine\\SfxPc\\BufferData.cpp");
            iVar2 = FUN_006018db(3,local_50,0x37c,local_34);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                            "TL!");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          }
          memcpy(param_1,(void *)(sVar4 + (int)_Src),param_4 - sVar4);
          local_8 = local_8 + (param_4 - sVar4);
        }
        else {
          memcpy((void *)((int)local_10 + sVar1),_Src,param_4);
          sVar1 = sVar1 + param_4;
        }
      }
      param_3 = (void *)((int)param_3 + -1);
    } while (param_3 != (void *)0x0);
  }
  param_5 = 0;
  while( true ) {
    if (local_c == 0) {
      return;
    }
    if (sVar1 == local_14) break;
    param_5 = local_14 - sVar1;
    memcpy((void *)(sVar1 + (int)local_10),_Src,param_5);
    local_c = local_c - param_5;
    sVar1 = local_14;
  }
  if (param_1 == (void *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,"pDSBuffData2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_6c,"Engine\\SfxPc\\BufferData.cpp");
    iVar2 = FUN_006018db(3,local_6c,0x3a2,local_88);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"TL!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  }
  if (local_c != param_2 - local_8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,"iFrontSampleSize == iDSBuffSize2-iDSBuffCursor2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_6c,"Engine\\SfxPc\\BufferData.cpp");
    iVar2 = FUN_006018db(3,local_6c,0x3a3,local_88);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Size mismatch!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  }
  memcpy((void *)(local_8 + (int)param_1),(void *)((int)_Src + param_5),local_c);
  return;
}


