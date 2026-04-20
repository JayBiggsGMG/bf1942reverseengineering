/*
 * Program: BF1942_r.exe
 * Function: FUN_0052a157
 * Entry: 0052a157
 * Naming: address-based
 */


void FUN_0052a157(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_94 [12];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int *local_1c;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  iVar5 = 0;
  if (*(int *)(*(int *)(in_ECX + 0x148) + 8) != 0) {
    local_18 = in_ECX;
    if (*(float *)(in_ECX + 0x38) <= 0.001) {
      *(undefined1 *)(in_ECX + 0x128) = 1;
      if (*(int *)(in_ECX + 8) == -1) {
        iVar1 = 0;
      }
      else if (*(char *)(in_ECX + 0x10) == '\0') {
        iVar1 = -*(int *)(in_ECX + 8);
      }
      else {
        iVar1 = -1;
      }
    }
    else {
      FUN_0050c9af(*(undefined4 *)(in_ECX + 0x38));
      iVar1 = FUN_00921ea8();
    }
    local_8 = FUN_0052a0ac(iVar1);
    if (local_8 != *(int *)(in_ECX + 0x50)) {
      if ((*(int *)(in_ECX + 0x50) != 0) && (0 < *(int *)(in_ECX + 0x1cc))) {
        do {
          thunk_FUN_0042029c();
          FUN_00528f0a();
          piVar2 = (int *)thunk_FUN_0042029c();
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x14))();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x1cc));
      }
      if (local_8 != 0) {
        puVar4 = *(undefined4 **)(local_8 + 4);
        local_c = 0;
        if (puVar4 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        else {
          local_10 = (undefined4 *)*puVar4;
        }
        local_14 = (undefined4 *)0x0;
        if (*(undefined4 **)(local_8 + 0x10) != (undefined4 *)0x0) {
          local_14 = (undefined4 *)**(undefined4 **)(local_8 + 0x10);
        }
        if (local_10 != puVar4) {
          piVar2 = (int *)(in_ECX + 0x14c);
          do {
            (**(code **)(*(int *)local_10[2] + 0x2c))();
            piVar3 = (int *)thunk_FUN_0042029c();
            if (piVar3 != (int *)0x0) {
              local_c = local_c + 1;
              *piVar2 = piVar3[0x12];
              local_1c = piVar2 + 1;
              if (0x1f < local_c) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_38,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_54,"BFMaterialSystem\\Armor.cpp");
                iVar5 = FUN_006018db(4,local_54,0x14e,local_38);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40)
                                ,
                                "TBM: can\'t have more then 32 damage Effects on the same damage level"
                               );
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_54);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_38);
              }
              piVar2 = (int *)thunk_FUN_0042029c();
              (**(code **)(*piVar2 + 0x7c))(piVar3);
              puVar4 = (undefined4 *)thunk_FUN_0041d2fd();
              iVar5 = *piVar3;
              puVar6 = local_94;
              for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
                *puVar6 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar6 = puVar6 + 1;
              }
              local_64 = local_14[2];
              uStack_60 = local_14[3];
              uStack_5c = local_14[4];
              (**(code **)(iVar5 + 0x74))(local_94);
              (**(code **)(*piVar3 + 0x10))();
              (**(code **)(*piVar3 + 0x98))(0,0);
              in_ECX = local_18;
              piVar2 = local_1c;
            }
            local_14 = (undefined4 *)*local_14;
            local_10 = (undefined4 *)*local_10;
          } while (local_10 != *(undefined4 **)(local_8 + 4));
        }
        *(int *)(in_ECX + 0x1cc) = local_c;
      }
      *(int *)(in_ECX + 0x50) = local_8;
    }
  }
  return;
}


