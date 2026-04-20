/*
 * Program: BF1942_r.exe
 * Function: FUN_0073b3bf
 * Entry: 0073b3bf
 * Naming: address-based
 */


undefined1 FUN_0073b3bf(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int *piVar8;
  bool bVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"pTex != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    FUN_006018db(3,local_3c,0x2f8,local_58);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  cVar2 = (**(code **)(*DAT_00c549c4 + 0xf8))();
  if ((cVar2 != '\0') &&
     (piVar3 = (int *)(**(code **)(*piVar1 + 8))(0x10c91c), piVar3 != (int *)0x0)) {
    param_1 = (int *)0x0;
    local_14 = piVar3;
    local_18 = (**(code **)(*piVar1 + 0x2c))();
    local_10 = (**(code **)(*piVar1 + 0x20))();
    local_20 = (**(code **)(*piVar3 + 0x14))();
    uVar4 = (**(code **)(*piVar1 + 0x14))();
    local_c = 1;
    if ((uVar4 & 4) != 0) {
      local_c = 2;
    }
    bVar9 = (uVar4 & 8) != 0;
    if (bVar9) {
      local_c = 0;
    }
    local_8 = (uint)bVar9;
    if ((uVar4 & 0x10) != 0) {
      local_8 = 2;
      local_c = 0;
    }
    iVar5 = (**(code **)(*(int *)*local_1c + 0x58))
                      ((int *)*local_1c,local_18,local_10,local_8,local_20,local_c,&param_1);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
      iVar5 = FUN_006018db(0,local_58,0x31e,local_3c);
      uVar6 = (**(code **)(*(int *)*local_1c + 0x58))
                        ((int *)*local_1c,local_18,local_10,local_8,local_20,local_c,&param_1);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_74,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      piVar3 = local_14;
    }
    DAT_00c74f64 = DAT_00c74f64 + 1;
    if (param_1 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x1c))(param_1);
      if (local_10 == 0) {
        local_8 = 0;
        do {
          piVar8 = (int *)(**(code **)(*piVar1 + 0x28))(local_8);
          local_14 = (int *)(**(code **)(*piVar8 + 8))(0x10c908);
          iVar5 = *local_14;
          uVar6 = (**(code **)(*param_1 + 0x34))(param_1);
          (**(code **)(iVar5 + 0xc))(uVar6);
          local_8 = local_8 + 1;
        } while ((int)local_8 < 6);
        iVar5 = *piVar3;
        uVar6 = (**(code **)(*param_1 + 0x34))(param_1);
        (**(code **)(iVar5 + 0xc))(uVar6);
      }
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    iVar5 = FUN_006018db(0,local_58,0x327,local_3c);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,"TexMan: Failed to create DX8 cube texture.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return 0;
}


