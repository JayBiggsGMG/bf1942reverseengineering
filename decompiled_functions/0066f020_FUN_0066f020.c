// Function: FUN_0066f020
// Address: 0066f020


undefined4 __fastcall FUN_0066f020(int param_1)

{
  HMODULE pHVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_564 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_548 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_52c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_510 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_484 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_468 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_430 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_414 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3dc [988];
  
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  iVar2 = DirectInput8Create(pHVar1,0x800,&DAT_00947e5c,param_1 + 0x210,0);
  if (-1 < iVar2) {
    return 1;
  }
  if (iVar2 < -0x7ff8fb81) {
    if (iVar2 == -0x7ff8fb82) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_548,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_484,"");
      iVar2 = FUN_005821a0(4,local_484,0,local_548);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(local_430,"InputDeviceBase error oldversion");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_430);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_484);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_548);
      return 0;
    }
    if (iVar2 == -0x7ff8fff2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4f4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4bc,"");
      iVar2 = FUN_005821a0(4,local_4bc,0,local_4f4);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(local_3f8,"InputDeviceBase error out of memory");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4f4);
      return 0;
    }
    if (iVar2 == -0x7ff8ffa9) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_52c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_468,"");
      iVar2 = FUN_005821a0(4,local_468,0,local_52c);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(local_44c,"InputDeviceBase error invalid param");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_468);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_52c);
      return 0;
    }
  }
  else if (iVar2 == -0x7ff8fb7f) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_564,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4a0,"");
    iVar2 = FUN_005821a0(4,local_4a0,0,local_564);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_3dc,"InputDeviceBase error betaversion");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4a0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_564);
    return 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4d8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_510,"");
  iVar4 = FUN_005821a0(4,local_510,0,local_4d8);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00580eb0(local_414,"InputDeviceBase error other error %d",iVar2);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_414);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_510);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4d8);
  return 0;
}


