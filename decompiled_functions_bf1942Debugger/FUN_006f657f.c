/*
 * Program: BF1942_r.exe
 * Function: FUN_006f657f
 * Entry: 006f657f
 * Naming: address-based
 */


bool FUN_006f657f(char param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  DEVMODEA local_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  DWORD local_20 [2];
  DWORD local_18;
  DWORD local_14;
  undefined1 local_10;
  DWORD local_8;
  
  local_8 = 0;
  local_110.dmSize = 0x9c;
  local_110.dmDriverExtra = 0;
  iVar3 = EnumDisplaySettingsA((LPCSTR)0x0,0,&local_110);
  DVar1 = local_110.dmPelsWidth;
  DVar2 = local_110.dmPelsHeight;
  while (iVar3 != 0) {
    local_8 = local_8 + 1;
    local_110.dmPelsWidth = DVar1;
    local_110.dmPelsHeight = DVar2;
    if (((local_110.field17_0x74.dmDisplayFlags == 0) &&
        ((((param_1 == '\0' || (local_110.dmDisplayFrequency == 0)) ||
          (local_110.dmDisplayFrequency == 1)) || (local_110.dmDisplayFrequency == 0x3c)))) &&
       ((local_110.dmBitsPerPel == 0x10 || (local_110.dmBitsPerPel == 0x20)))) {
      local_10 = 0;
      if ((local_110.dmDisplayFrequency == 0) ||
         (local_14 = local_110.dmDisplayFrequency, local_110.dmDisplayFrequency == 1)) {
        local_14 = 0x3c;
      }
      local_18 = local_110.dmBitsPerPel;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar3 = FUN_006018db(2,local_3c,0x305,local_58);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_74,"Storing monitor mode  w: %i h: %i b: %i r: %i ",DVar1,DVar2,
                            local_18,local_14);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      FUN_006f635d(local_20);
    }
    iVar3 = EnumDisplaySettingsA((LPCSTR)0x0,local_8,&local_110);
    DVar1 = local_110.dmPelsWidth;
    DVar2 = local_110.dmPelsHeight;
  }
  iVar3 = FUN_006f3be6();
  return iVar3 != 0;
}


