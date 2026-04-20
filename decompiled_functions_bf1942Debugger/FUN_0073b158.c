/*
 * Program: BF1942_r.exe
 * Function: FUN_0073b158
 * Entry: 0073b158
 * Naming: address-based
 */


undefined4 FUN_0073b158(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 *in_ECX;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int *local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"pTex != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    FUN_006018db(3,local_54,0x2d5,local_38);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  local_1c = (int *)(**(code **)(*piVar1 + 8))(0x10c96c);
  param_1 = (int *)0x0;
  local_14 = (**(code **)(*piVar1 + 0x30))();
  local_10 = (**(code **)(*piVar1 + 0x34))();
  local_c = (**(code **)(*piVar1 + 0x38))();
  local_8 = (**(code **)(*piVar1 + 0x20))();
  local_18 = (**(code **)(*local_1c + 0x14))();
  (**(code **)(*piVar1 + 0x14))();
  iVar2 = (**(code **)(*(int *)*in_ECX + 0x54))
                    ((int *)*in_ECX,local_14,local_10,local_c,local_8,0,local_18,1,&param_1);
  if (iVar2 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    iVar2 = FUN_006018db(0,local_38,0x2e3,local_54);
    uVar3 = (**(code **)(*(int *)*in_ECX + 0x54))
                      ((int *)*in_ECX,local_14,local_10,local_c,local_8,0,local_18,1,&param_1);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_70,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  DAT_00c74f64 = DAT_00c74f64 + 1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"pDX8Texture3D != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    iVar2 = FUN_006018db(3,local_38,0x2ea,local_54);
    pcVar13 = ")";
    pcVar11 = ", mipmaps: ";
    pcVar9 = ", depth: ";
    pcVar7 = ", height: ";
    uVar6 = local_14;
    uVar8 = local_10;
    uVar10 = local_c;
    uVar12 = local_8;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Failed to create a PC DX8 3D texture (width: ");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
    pbVar5 = std::operator<<(pbVar5,pcVar7);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar8);
    pbVar5 = std::operator<<(pbVar5,pcVar9);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar10);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar12);
    std::operator<<(pbVar5,pcVar13);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  piVar1 = local_1c;
  (**(code **)(*local_1c + 0x1c))(param_1);
  if (local_8 == 0) {
    iVar2 = *piVar1;
    uVar3 = (**(code **)(*param_1 + 0x34))(param_1);
    (**(code **)(iVar2 + 0xc))(uVar3);
  }
  return 1;
}


