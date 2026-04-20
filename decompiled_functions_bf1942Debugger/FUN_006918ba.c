/*
 * Program: BF1942_r.exe
 * Function: FUN_006918ba
 * Entry: 006918ba
 * Naming: address-based
 */


undefined4 FUN_006918ba(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int in_ECX;
  char *pcVar10;
  int *local_13c [50];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [12];
  undefined4 *local_18;
  undefined4 local_14;
  int *local_10;
  int *local_c;
  undefined4 *local_8;
  
  DAT_00c6ad90 = '\0';
  uVar3 = (**(code **)(*DAT_00c285d4 + 0xc4))();
  FUN_005166cf(uVar3);
  FUN_0068d709();
  local_8 = (undefined4 *)*local_18;
LAB_00691a77:
  do {
    puVar1 = local_8;
    if (local_8 == local_18) {
      DAT_00c6ad88 = 0;
      DAT_00c6ad8c = local_14;
      local_8 = (undefined4 *)*local_18;
      if (local_8 != local_18) {
        do {
          puVar1 = local_8;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_74,"Engine\\ToolRayTracer\\RayTracer.cpp");
          piVar5 = (int *)puVar1[4];
          local_c = (int *)FUN_006018db(0,local_74,0x2cc,local_58);
          pcVar10 = "\"";
          pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar5 + 0x2c))();
          pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (local_c + 0x10),"tracing object: \"");
          pbVar9 = std::operator<<(pbVar9,pbVar8);
          std::operator<<(pbVar9,pcVar10);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          cVar2 = FUN_0068e209(puVar1[4],local_13c);
          if (cVar2 != '\0') {
            FUN_0068fffc(local_13c);
          }
          DAT_00c6ad88 = DAT_00c6ad88 + 1;
        } while ((DAT_00c6ad90 == '\0') && (thunk_FUN_0042936f(), local_8 != local_18));
      }
      FUN_00515cef();
      return 1;
    }
    cVar2 = FUN_0068e209(local_8[4],local_13c);
    if (cVar2 == '\0') {
      puVar7 = local_30;
    }
    else {
      local_10 = (int *)local_13c[0][0x17];
      if ((local_10 == (int *)0x0) || (iVar4 = (**(code **)(*local_10 + 8))(0xb99f8efc), iVar4 == 0)
         ) {
        puVar7 = local_28;
      }
      else {
        piVar5 = (int *)(**(code **)(*local_10 + 8))(0xb99f8efc);
        if (piVar5 == (int *)0x0) {
          puVar7 = local_2c;
        }
        else {
          cVar2 = (**(code **)(*piVar5 + 0xc))();
          if (cVar2 == '\0') {
            puVar7 = local_34;
          }
          else {
            local_c = (int *)local_13c[0][0x13];
            local_10 = *(int **)(in_ECX + 0x2c);
            uVar3 = (**(code **)(*local_13c[0] + 0x2c))();
            puVar6 = (undefined4 *)FUN_0068d176(local_24,uVar3);
            if ((int *)*puVar6 == local_10) {
              if (local_c != (int *)0x0) {
                iVar4 = *local_c;
                local_c = *(int **)(in_ECX + 0x38);
                uVar3 = (**(code **)(iVar4 + 0x14))();
                puVar6 = (undefined4 *)FUN_0068d176(local_3c,uVar3);
                if ((int *)*puVar6 != local_c) goto LAB_00691a5d;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_74,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58,"Engine\\ToolRayTracer\\RayTracer.cpp");
              piVar5 = (int *)local_13c[0][0x13];
              local_c = (int *)FUN_006018db(0,local_58,0x2c2,local_74);
              pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*piVar5 + 0x14))();
              pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (local_c + 0x10)," isTraceable:");
              std::operator<<(pbVar9,pbVar8);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_74);
              thunk_FUN_0042936f();
              goto LAB_00691a77;
            }
LAB_00691a5d:
            puVar7 = local_38;
          }
        }
      }
    }
    local_8 = (undefined4 *)FUN_0050e630(puVar7,puVar1);
    local_8 = (undefined4 *)*local_8;
  } while( true );
}


