/*
 * Program: BF1942_r.exe
 * Function: FUN_0073af1d
 * Entry: 0073af1d
 * Naming: address-based
 */


undefined4 FUN_0073af1d(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  bool bVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"pTex != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    FUN_006018db(3,local_3c,0x292,local_58);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  piVar1 = (int *)(**(code **)(*param_1 + 8))(0x10c908);
  local_8 = (int *)0x0;
  local_20 = (**(code **)(*param_1 + 0x30))();
  local_14 = (**(code **)(*param_1 + 0x34))();
  local_10 = (**(code **)(*param_1 + 0x20))();
  local_1c = (**(code **)(*piVar1 + 0x14))();
  uVar2 = (**(code **)(*param_1 + 0x14))();
  param_1 = (int *)0x1;
  if ((uVar2 & 4) != 0) {
    param_1 = (int *)0x2;
  }
  bVar6 = (uVar2 & 8) != 0;
  if (bVar6) {
    param_1 = (int *)0x0;
  }
  local_c = (uint)bVar6;
  if ((uVar2 & 0x10) != 0) {
    local_c = 2;
    param_1 = (int *)0x0;
  }
  if ((uVar2 & 2) != 0) {
    param_1 = (int *)0x0;
    local_c = 0;
  }
  iVar3 = (**(code **)(*(int *)*local_18 + 0x50))
                    ((int *)*local_18,local_20,local_14,local_10,local_c,local_1c,param_1,&local_8);
  if (iVar3 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    iVar3 = FUN_006018db(0,local_58,699,local_3c);
    uVar4 = (**(code **)(*(int *)*local_18 + 0x50))
                      ((int *)*local_18,local_20,local_14,local_10,local_c,local_1c,param_1,&local_8
                      );
    uVar4 = FUN_004b299a(uVar4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,uVar4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  DAT_00c74f64 = DAT_00c74f64 + 1;
  if (local_8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    iVar3 = FUN_006018db(0,local_58,0x2c5,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Failed to create a DX8 2D texture");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    uVar4 = 0;
  }
  else {
    (**(code **)(*piVar1 + 0x20))(local_8);
    if (local_10 == 0) {
      iVar3 = *piVar1;
      uVar4 = (**(code **)(*local_8 + 0x34))(local_8);
      (**(code **)(iVar3 + 0xc))(uVar4);
    }
    uVar4 = 1;
  }
  return uVar4;
}


