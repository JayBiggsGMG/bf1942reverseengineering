/*
 * Program: BF1942_r.exe
 * Function: FUN_0073fd84
 * Entry: 0073fd84
 * Naming: address-based
 */


int FUN_0073fd84(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  undefined4 in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = FUN_0073aa2f(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x120,local_20);
    pcVar5 = "x";
    iVar4 = param_2;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Invalid texture dimensions: ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_1);
    pbVar3 = std::operator<<(pbVar3,pcVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    iVar2 = 0;
  }
  else {
    iVar2 = thunk_FUN_00494e6c(0x9c);
    iVar4 = param_7;
    if (iVar2 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_0076a49c(in_ECX,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    FUN_0073f76c(&param_2);
    iVar2 = param_2;
    if ((DAT_00c4d2b0 != (int *)0x0) && (*(int *)(iVar4 + 0x14) != 0)) {
      (**(code **)(*DAT_00c4d2b0 + 0x14))(-(uint)(param_2 != 0) & param_2 + 0x14U,0);
    }
    iVar4 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x10))();
    DAT_00d061e0 = DAT_00d061e0 + iVar4;
    DAT_00d061e4 = DAT_00d061e4 + 1;
  }
  return iVar2;
}


