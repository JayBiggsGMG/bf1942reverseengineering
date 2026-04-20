/*
 * Program: BF1942_r.exe
 * Function: FUN_00740073
 * Entry: 00740073
 * Naming: address-based
 */


undefined4 FUN_00740073(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  uint local_10;
  int local_c;
  int *local_8;
  
  (**(code **)(*(int *)*in_ECX + 0x18))((int *)*in_ECX,&local_8);
  local_c = 0;
  in_ECX[0x17] = 0x1f;
  puVar5 = &DAT_00bfe610;
  do {
    iVar3 = *local_8;
    uVar2 = (**(code **)(*(int *)in_ECX[1] + 0x1c8))(0,3,*puVar5);
    iVar3 = (**(code **)(iVar3 + 0x28))(local_8,0,1,uVar2);
    local_10 = (uint)(iVar3 == 0);
    if (local_10 != 0) {
      FUN_0073f843(puVar5);
    }
    local_c = local_c + 1;
    puVar5 = puVar5 + 1;
  } while (local_c < (int)in_ECX[0x17]);
  cVar1 = FUN_0073e6c5();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    iVar3 = FUN_006018db(2,local_2c,0x489,local_48);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,"determineSupportedFormats: Operation was not successful");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return 1;
}


