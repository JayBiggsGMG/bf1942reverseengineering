// Function: FUN_004acb90
// Address: 004acb90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004acb90(int *param_1,int *param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int aiStack_118 [7];
  int aiStack_fc [7];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [208];
  byte bStack_10;
  
  if (param_2 != (int *)0x0) {
    iVar2 = (**(code **)(*param_2 + 0x38))();
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
    if (iVar2 == DAT_008dcd10) {
      aiStack_fc[0] = param_2[0x2b] * 0x100 + (uint)param_3;
      FUN_0040dd80(aiStack_118,aiStack_fc);
      if (aiStack_118[0] != param_1[0x14]) {
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (aiStack_118[0] + 0x10);
        iVar2 = (**(code **)(*DAT_0097d768 + 0x2c))(pbVar6);
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_e0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )aiStack_fc,"");
          iVar2 = FUN_005821a0(4,aiStack_fc,0,abStack_e0);
          pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar2 + 0x40),"Unable to create the requested kit! ");
          std::operator<<(pbVar3,pbVar6);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )aiStack_fc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
          return;
        }
        aiStack_118[3] = 0;
        aiStack_118[4] = 0;
        aiStack_118[5] = 0;
        aiStack_118[0] = 0;
        aiStack_118[1] = 0;
        aiStack_118[2] = 0;
        iVar2 = FUN_0048d2c0(iVar2,0,0,0,0,0,0,1,0);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*_DAT_0000004c + 0xc))();
          if (iVar2 != DAT_008dcd1c) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)aiStack_fc,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_e0,"");
            iVar2 = FUN_005821a0(4,abStack_e0,0,aiStack_fc);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                            "Unable to create the requested kit!");
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_e0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)aiStack_fc);
            return;
          }
        }
        else {
          piVar4 = (int *)(**(code **)(*param_2 + 0x38))();
          uVar5 = (**(code **)(*piVar4 + 0x100))();
          iVar2 = (**(code **)(*DAT_0097d764 + 0x20))(uVar5);
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*DAT_0097d764 + 0x24))(uVar5);
          }
          iVar1 = *param_1;
          uVar5 = (**(code **)(*param_2 + 0x38))(1);
          uVar5 = FUN_00406820(param_2,uVar5);
          (**(code **)(iVar1 + 0x40))(uVar5);
          param_2[0x2c] = (uint)bStack_10;
          (**(code **)(*param_1 + 0x54))(iVar2);
          FUN_004f8080();
        }
      }
    }
  }
  return;
}


