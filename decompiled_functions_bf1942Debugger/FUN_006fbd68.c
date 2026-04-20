/*
 * Program: BF1942_r.exe
 * Function: FUN_006fbd68
 * Entry: 006fbd68
 * Naming: address-based
 */


undefined4 * FUN_006fbd68(undefined3 param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *in_ECX;
  undefined4 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar11;
  char *pcVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [20];
  int local_18;
  undefined4 local_10;
  undefined4 *local_c;
  char local_5;
  
  if (*(char *)((int)in_ECX + 0x3a) != '\0') {
    return (undefined4 *)0x0;
  }
  FUN_0060207d();
  FUN_00601e9b();
  puVar10 = (undefined4 *)0x0;
  if (local_18 == 0) goto LAB_006fc0ac;
  puVar10 = (undefined4 *)FUN_006fa59e(local_2c);
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)FUN_006f887a(local_2c);
    local_c = puVar10;
    if (puVar10 == (undefined4 *)0x0) {
      local_10 = CONCAT31(local_10._1_3_,1);
      local_5 = DAT_00c54338;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"rcm");
      cVar3 = FUN_00601d45();
      _param_1 = CONCAT13(cVar3,param_1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      if (cVar3 != '\0') {
        uVar4 = (**(code **)(*in_ECX + 0x58))();
        local_10 = CONCAT31(local_10._1_3_,uVar4);
        (**(code **)(*in_ECX + 0x54))(0);
        DAT_00c54338 = '\0';
      }
      if (DAT_00c54338 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"Engine\\RendTexture\\TextureManager.cpp");
        iVar5 = FUN_006018db(0,local_48,0x80,local_64);
        pbVar11 = local_2c;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"CRC32: (texture) ");
        std::operator<<(pbVar6,pbVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      }
      puVar10 = (undefined4 *)FUN_006fb4e9(local_2c,local_80,0);
      local_c = puVar10;
      if (cVar3 != '\0') {
        (**(code **)(*in_ECX + 0x54))(local_10);
        DAT_00c54338 = local_5;
      }
      if (puVar10 == (undefined4 *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,"Engine\\RendTexture\\TextureManager.cpp");
        iVar5 = FUN_006018db(2,local_64,0x8c,local_48);
        pcVar13 = " Loading defaultTexture instead";
        pcVar12 = "\"";
        pbVar11 = local_2c;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"Error loading texture: \"");
        pbVar6 = std::operator<<(pbVar6,pbVar11);
        pbVar6 = std::operator<<(pbVar6,pcVar12);
        std::operator<<(pbVar6,pcVar13);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_2c,"texture/defaultTexture");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_80,"dds");
        puVar10 = (undefined4 *)FUN_006fa59e(local_2c);
        if (puVar10 != (undefined4 *)0x0) goto LAB_006fc0a3;
        uVar4 = (**(code **)(*in_ECX + 0x58))();
        _param_1 = CONCAT31(stack0x00000005,uVar4);
        (**(code **)(*in_ECX + 0x54))(1);
        puVar10 = (undefined4 *)FUN_006f887a(local_2c);
        if ((puVar10 == (undefined4 *)0x0) &&
           (local_c = puVar10, puVar10 = (undefined4 *)FUN_006fb4e9(local_2c,local_80,0),
           puVar10 == (undefined4 *)0x0)) {
          local_c = puVar10;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_64,"Engine\\RendTexture\\TextureManager.cpp");
          iVar5 = FUN_006018db(2,local_64,0x9d,local_48);
          pcVar12 = "\"";
          pbVar11 = local_2c;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar5 + 0x40),"Error loading texture: \"");
          pbVar6 = std::operator<<(pbVar6,pbVar11);
          std::operator<<(pbVar6,pcVar12);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          puVar10 = (undefined4 *)0x0;
          goto LAB_006fc0ac;
        }
        local_c = puVar10;
        (**(code **)(*in_ECX + 0x54))(_param_1);
      }
    }
    if ((char)in_ECX[0x23] != '\0') {
      bVar1 = *(byte *)(in_ECX + 0xe);
      bVar2 = *(byte *)((int)in_ECX + 0x39);
      puVar7 = (uint *)FUN_006fb45d(&local_c);
      *puVar7 = (bVar1 & 1) << 1 | bVar2 & 1;
    }
    puVar8 = (undefined4 *)FUN_006fb3cf(local_2c);
    *puVar8 = puVar10;
    puVar10[1] = in_ECX[0xc];
    *(undefined1 *)(puVar10 + 2) = *(undefined1 *)((int)in_ECX + 0x39);
    uVar9 = (**(code **)(*DAT_00c549c8 + 0x68))();
    puVar10[3] = uVar9;
  }
LAB_006fc0a3:
  (**(code **)*puVar10)();
LAB_006fc0ac:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return puVar10;
}


