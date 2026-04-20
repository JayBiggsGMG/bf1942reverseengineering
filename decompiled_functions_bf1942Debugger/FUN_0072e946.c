/*
 * Program: BF1942_r.exe
 * Function: FUN_0072e946
 * Entry: 0072e946
 * Naming: address-based
 */


void FUN_0072e946(void)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  local_8 = (**(code **)(*(int *)in_ECX[0x24] + 0xc))((int *)in_ECX[0x24]);
  if (local_8 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
    local_8 = (**(code **)(*(int *)in_ECX[0x24] + 0xc))((int *)in_ECX[0x24]);
    local_c = FUN_006018db(0,local_28,0x1e8,local_44);
    uVar1 = FUN_004b299a(local_8);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar1);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (((char)in_ECX[0x2d] == '\0') && (local_8 != -0x7789f798)) {
    in_ECX[0xd] = in_ECX[0xd] + 1;
    if (in_ECX[0xd] == 1) {
      local_8 = (**(code **)(*(int *)in_ECX[0x24] + 0x88))((int *)in_ECX[0x24]);
      if (local_8 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
        local_8 = (**(code **)(*(int *)in_ECX[0x24] + 0x88))((int *)in_ECX[0x24]);
        iVar3 = FUN_006018db(0,local_44,500,local_28);
        uVar1 = FUN_004b299a(local_8);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar1);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar2)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      if (local_8 == 0) {
        DAT_00d05750 = 1;
      }
      else {
        in_ECX[0xd] = 0;
      }
    }
  }
  else {
    (**(code **)(*in_ECX + 0x80))();
  }
  return;
}


