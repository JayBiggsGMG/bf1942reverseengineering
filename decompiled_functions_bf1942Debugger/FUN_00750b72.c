/*
 * Program: BF1942_r.exe
 * Function: FUN_00750b72
 * Entry: 00750b72
 * Naming: address-based
 */


undefined1
FUN_00750b72(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint uVar6;
  int *piVar7;
  undefined1 uVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_458 [4];
  undefined4 uStack_454;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  char *pcVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_288 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_26c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_250 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_234 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_218 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  
  FUN_00604db6();
  cVar1 = FUN_00605358();
  if (cVar1 != '\0') {
    iVar2 = FUN_00605003();
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"Engine\\RendShader\\ShaderParser.cpp");
      iVar2 = FUN_006018db();
      pcVar12 = "Read error on Shader file ";
    }
    else {
      iVar3 = thunk_FUN_00494ed3();
      if (iVar3 != 0) {
        iVar3 = FUN_00604dd4();
        if (iVar3 == iVar2) {
          FUN_0075092a();
          thunk_FUN_00494f9e();
          FUN_0060207d();
          iVar2 = FUN_0074ff8c();
          while (iVar2 != 0) {
            cVar1 = FUN_00750591();
            if (cVar1 == '\0') {
              FUN_0075011f();
              pcVar12 = (char *)std::operator+((char *)local_26c,
                                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                *)"Unexpected token \"");
              std::operator+(local_234,pcVar12);
              FUN_007503a3();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_234);
              pbVar5 = local_26c;
            }
            else {
              FUN_0074ff6e();
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00750198();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c,pbVar5);
              FUN_00750198();
              FUN_00602043();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_170,"{");
              FUN_007504d0();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_170);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(local_218,(char *)local_11c);
              std::operator+(local_58,pbVar5);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_218);
              FUN_00602001();
              uVar6 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      find_first_of(local_74,'/',0);
              if (uVar6 == 0xffffffff) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_138,"pos != -1");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1c4,"Engine\\RendShader\\ShaderParser.cpp");
                FUN_006018db();
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1c4);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_138);
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              substr(local_74,(uint)local_c8,0);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::substr(local_74,(uint)local_250,uVar6 + 1);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_74,pbVar5);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_250);
              piVar7 = (int *)(**(code **)(*DAT_00c549cc + 0x28))();
              if (piVar7 == (int *)0x0) {
                pcVar12 = (char *)std::operator+((char *)local_288,
                                                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)"No subshader builder called \"");
                std::operator+(local_2a4,pcVar12);
                FUN_007503a3();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_2a4);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_288);
              }
              cVar1 = (**(code **)(*piVar7 + 0x10))();
              if (cVar1 != '\0') goto LAB_0075105a;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1fc,(char *)&PTR_LAB_00b88eb4);
              FUN_007503a3();
              pbVar5 = local_1fc;
              while( true ) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (pbVar5);
LAB_0075105a:
                cVar1 = FUN_00750591();
                if ((cVar1 != '\0') || (iVar2 = FUN_0074ff8c(), iVar2 == 0)) break;
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00750198();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_90,pbVar5);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00750198();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_ac,pbVar5);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_e4,"true");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_458,local_ac);
                cVar1 = FUN_0074fda9();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_e4);
                if (cVar1 == '\0') {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_1e0,"false");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_458,local_ac);
                  cVar1 = FUN_0074fda9();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_1e0);
                  if (cVar1 != '\0') goto LAB_00750f2b;
                  pcVar11 = "%f";
                  pcVar12 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::c_str(local_ac);
                  iVar2 = sscanf(pcVar12,pcVar11);
                  if (iVar2 == 1) {
                    cVar1 = FUN_00750591();
                    if (cVar1 == '\0') {
                      local_3c = local_10;
                      fVar9 = (float10)FUN_007501e8();
                      local_38 = (float)fVar9;
                      fVar9 = (float10)FUN_007501e8();
                      local_34 = (float)fVar9;
                      cVar1 = FUN_00750591();
                      if (cVar1 == '\0') {
                        fVar9 = (float10)FUN_007501e8();
                      }
                      else {
                        fVar9 = (float10)1;
                      }
                      local_30 = (float)fVar9;
                      (**(code **)(*piVar7 + 0x28))();
                    }
                    else {
                      (**(code **)(*piVar7 + 0x1c))();
                    }
                  }
                  else {
                    (**(code **)(*piVar7 + 0x18))();
                  }
                }
                else {
LAB_00750f2b:
                  (**(code **)(*piVar7 + 0x24))();
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1a8,";");
                FUN_007504d0();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1a8);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_ac);
                pbVar5 = local_90;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_154,"}");
              FUN_007504d0();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_154);
              iVar2 = (**(code **)(*piVar7 + 0x14))();
              if (iVar2 == 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_100,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_18c,"Engine\\RendShader\\ShaderParser.cpp");
                iVar2 = FUN_006018db();
                pcVar14 = "\"";
                pcVar11 = "\" and shader \"";
                pbVar5 = local_c8;
                pcVar12 = "\" using builder \"";
                pbVar10 = local_2c;
                uStack_454 = 0x751121;
                pbVar13 = local_74;
                pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         (iVar2 + 0x40),"Error buildering subshader \"");
                pbVar4 = std::operator<<(pbVar4,pbVar10);
                pbVar4 = std::operator<<(pbVar4,pcVar12);
                pbVar4 = std::operator<<(pbVar4,pbVar5);
                pbVar4 = std::operator<<(pbVar4,pcVar11);
                pbVar4 = std::operator<<(pbVar4,pbVar13);
                std::operator<<(pbVar4,pcVar14);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_18c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_100);
              }
              else {
                FUN_007045b7();
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_74);
              pbVar5 = local_2c;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
            iVar2 = FUN_0074ff8c();
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
          uVar8 = 1;
          goto LAB_007511fa;
        }
        goto LAB_00750ba2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"Engine\\RendShader\\ShaderParser.cpp");
      iVar2 = FUN_006018db();
      pcVar12 = "Could not allocate memory for shader ";
    }
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             pcVar12);
    std::operator<<(pbVar4,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
LAB_00750ba2:
  uVar8 = 0;
LAB_007511fa:
  FUN_00604dbc();
  return uVar8;
}


