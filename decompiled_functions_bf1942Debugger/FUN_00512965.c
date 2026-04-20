/*
 * Program: BF1942_r.exe
 * Function: FUN_00512965
 * Entry: 00512965
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00512965(int *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  undefined4 uVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    local_8 = in_ECX;
    iVar3 = (**(code **)(*param_1 + 0x38))();
    iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
    if (iVar3 == 0x9493) {
      param_1 = (int *)(piVar1[0x2b] * 0x100 + (uint)param_2);
      thunk_FUN_0042b894(&local_c,&param_1);
      if (local_c == in_ECX[0x14]) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"BFMultiPlayer\\ServerGameLogic.cpp");
        iVar3 = FUN_006018db(2,local_40,0x1366,local_5c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Unable to create the requested kit!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        pbVar7 = local_5c;
      }
      else {
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (local_c + 0x10);
        iVar3 = (**(code **)(*DAT_00c285d8 + 0x2c))(pbVar7);
        piVar2 = local_8;
        if (iVar3 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,"BFMultiPlayer\\ServerGameLogic.cpp");
          iVar3 = FUN_006018db(4,local_5c,0x136c,local_40);
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"Unable to create the requested kit! ");
          std::operator<<(pbVar4,pbVar7);
        }
        else {
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_10 = 0;
          local_8 = (int *)FUN_004e1fb5(iVar3,0,0,0,0,0,0,1,0);
          if (local_8 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar1 + 0x38))();
            uVar6 = (**(code **)(*piVar5 + 0x100))();
            param_1 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))(uVar6);
            if (param_1 == (int *)0x0) {
              param_1 = (int *)(**(code **)(*DAT_00c285d4 + 0x24))(uVar6);
            }
            iVar3 = *piVar2;
            uVar6 = (**(code **)(*piVar1 + 0x38))(1);
            uVar6 = thunk_FUN_0042029c(piVar1,uVar6);
            (**(code **)(iVar3 + 0x40))(uVar6);
            piVar1[0x2c] = (uint)param_2;
            (**(code **)(*piVar2 + 0x54))(param_1);
            FUN_0056ba35();
            return;
          }
          iVar3 = (**(code **)(*_DAT_0000004c + 0xc))();
          if (iVar3 == 0x9496) {
            return;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,"BFMultiPlayer\\ServerGameLogic.cpp");
          iVar3 = FUN_006018db(4,local_5c,0x1373,local_40);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "Unable to create the requested kit!");
        }
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        pbVar7 = local_40;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
    }
  }
  return;
}


