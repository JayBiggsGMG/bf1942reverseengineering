/*
 * Program: BF1942_r.exe
 * Function: FUN_0073fbcf
 * Entry: 0073fbcf
 * Naming: address-based
 */


int FUN_0073fbcf(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                int param_6,int param_7)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  undefined4 in_ECX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  uint local_8;
  
  local_8 = param_5 & 8;
  local_c = in_ECX;
  if (((local_8 == 0) && ((param_5 & 4) == 0)) &&
     (cVar2 = FUN_0073a9e4(param_1,param_2), cVar2 == '\0')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    iVar3 = FUN_006018db(2,local_28,0xef,local_44);
    pcVar6 = "x";
    iVar5 = param_2;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Invalid texture dimensions: ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_1);
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    iVar5 = 0;
  }
  else {
    iVar5 = param_7;
    if (param_7 == 0) {
      iVar5 = thunk_FUN_00494e6c(0xb0);
      iVar3 = param_6;
      if (iVar5 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_0074c70f(in_ECX,param_1,param_2,param_3,param_4,param_5,param_6);
      }
      FUN_0073f889(&param_2);
      iVar5 = param_2;
      if ((DAT_00c4d2b0 != (int *)0x0) && (*(int *)(iVar3 + 0x14) != 0)) {
        (**(code **)(*DAT_00c4d2b0 + 0x14))(-(uint)(param_2 != 0) & param_2 + 0x14U,0);
      }
      iVar3 = (**(code **)(*(int *)(iVar5 + 0x10) + 0x10))();
      DAT_00d061e0 = DAT_00d061e0 + iVar3;
      DAT_00d061e4 = DAT_00d061e4 + 1;
    }
    else {
      piVar1 = (int *)(param_7 + 0x10);
      iVar3 = (**(code **)(*piVar1 + 0x10))();
      DAT_00d061e0 = DAT_00d061e0 - iVar3;
      FUN_0074b1c8();
      FUN_0074b125();
      FUN_0074b722(local_c,param_1,param_2,param_3,param_4,param_5);
      iVar3 = (**(code **)(*piVar1 + 0x10))();
      DAT_00d061e0 = DAT_00d061e0 + iVar3;
    }
    if (((local_8 != 0) || ((param_5 & 0x50) != 0)) && (cVar2 = FUN_0073af1d(iVar5), cVar2 == '\0'))
    {
      iVar5 = 0;
    }
  }
  return iVar5;
}


