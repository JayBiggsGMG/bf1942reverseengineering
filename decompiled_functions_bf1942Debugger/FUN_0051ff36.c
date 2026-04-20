/*
 * Program: BF1942_r.exe
 * Function: FUN_0051ff36
 * Entry: 0051ff36
 * Naming: address-based
 */


void FUN_0051ff36(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar4 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar1 = *(undefined4 **)(iVar4 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)*puVar1;
  }
  local_10 = iVar4;
  if (local_8 != puVar1) {
    do {
      piVar2 = (int *)local_8[2];
      cVar3 = (**(code **)(*piVar2 + 0x58))();
      if ((cVar3 == '\0') && (cVar3 = (**(code **)(*piVar2 + 0x50))(), cVar3 != '\0')) {
        uVar5 = (**(code **)(*piVar2 + 0x44))();
        iVar6 = FUN_004dd55a(uVar5);
        if ((iVar6 != 0) && (*(char *)(iVar6 + 9) != '\0')) {
          if (10 < piVar2[0x6f]) {
            piVar2[0x6f] = 0;
          }
          if ((1 < piVar2[0x6f]) && (*(int *)(in_ECX + 0x1d8) != 0)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_48,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"BFMultiPlayer\\ServerPhysicsUpdate.cpp");
            iVar4 = piVar2[0x6f];
            local_c = FUN_006018db(0,local_2c,0x10f,local_48);
            uVar5 = (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x70))();
            uVar5 = (**(code **)(*piVar2 + 0x44))(iVar4,uVar5);
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_64,"player #%d tick count %d time %d",uVar5);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                            pbVar7);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
            iVar4 = local_10;
          }
          while ((0 < piVar2[0x6f] && (cVar3 = FUN_0051fc90(piVar2,param_1), cVar3 != '\0'))) {
            (**(code **)(*DAT_00c285d4 + 0x60))();
            FUN_0051fb04(piVar2,param_1);
            (**(code **)(*DAT_00c285cc + 0x1c))();
            FUN_0051fb37(piVar2,param_1);
            piVar2[0x6f] = piVar2[0x6f] + -1;
          }
        }
      }
      local_8 = (undefined4 *)*local_8;
    } while (local_8 != *(undefined4 **)(iVar4 + 4));
  }
  return;
}


