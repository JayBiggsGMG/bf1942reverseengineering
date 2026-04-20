/*
 * Program: BF1942_r.exe
 * Function: FUN_006f4baf
 * Entry: 006f4baf
 * Naming: address-based
 */


undefined4 FUN_006f4baf(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  int *in_ECX;
  undefined8 uVar7;
  int *piVar8;
  int *piVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  uint local_10;
  int local_c;
  int *local_8;
  
  cVar1 = (**(code **)(*in_ECX + 0xe8))();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*in_ECX + 0x138))();
    if ((*(uint *)(in_ECX[0x49] + 0xd4) <= uVar2) &&
       (uVar2 = (**(code **)(*in_ECX + 0x13c))(), *(uint *)(in_ECX[0x49] + 0xdc) <= uVar2)) {
      if ((in_ECX[0x4b] == 1) || (in_ECX[0x4b] == 2)) {
        in_ECX[0x4b] = 3;
      }
      FUN_006f245f();
      FUN_006f24f2();
      FUN_006f258a();
      uVar2 = in_ECX[0x2e];
      if (uVar2 == 0x40) {
        uVar2 = FUN_006f3bb1(in_ECX[0x4b]);
        uVar2 = uVar2 | 0x40;
      }
      local_8 = in_ECX + 0x24;
      iVar3 = (**(code **)(*(int *)in_ECX[0x23] + 0x3c))
                        ((int *)in_ECX[0x23],0,1,in_ECX[0x1c],uVar2,in_ECX + 0x2f,local_8);
      if (iVar3 < 0) {
        local_10 = in_ECX[0x2e];
        if (local_10 == 0x40) {
          local_10 = FUN_006f3bb1(in_ECX[0x4b]);
          local_10 = local_10 | 0x40;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        local_c = FUN_006018db(0,local_2c,0x459,local_48);
        uVar4 = (**(code **)(*(int *)in_ECX[0x23] + 0x3c))
                          ((int *)in_ECX[0x23],0,1,in_ECX[0x1c],local_10,in_ECX + 0x2f,local_8);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_64,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      if (*local_8 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar3 = FUN_006018db(0,local_48,0x45e,local_2c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Could not create a pure device retry with mixed");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        in_ECX[0x4b] = 2;
        local_c = *(int *)in_ECX[0x23];
        piVar8 = in_ECX + 0x2f;
        piVar9 = local_8;
        uVar7 = FUN_006f3bb1(2);
        iVar3 = (**(code **)(local_c + 0x3c))
                          ((int)((ulonglong)uVar7 >> 0x20),0,1,in_ECX[0x1c],(int)uVar7,piVar8,piVar9
                          );
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_48,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
          iVar6 = FUN_006018db(0,local_48,0x460,local_2c);
          iVar3 = *(int *)in_ECX[0x23];
          piVar8 = in_ECX + 0x2f;
          piVar9 = local_8;
          uVar7 = FUN_006f3bb1(in_ECX[0x4b]);
          uVar4 = (**(code **)(iVar3 + 0x3c))
                            ((int)((ulonglong)uVar7 >> 0x20),0,1,in_ECX[0x1c],(int)uVar7,piVar8,
                             piVar9);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_64,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        }
      }
      if (*local_8 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


