// Function: FUN_006956d0
// Address: 006956d0


uint __thiscall FUN_006956d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *local_114;
  uint local_110;
  uint local_10c;
  int local_108;
  int local_104;
  undefined4 *local_100;
  int local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  local_104 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
  iVar1 = FUN_005821a0(4,local_f8,0,local_dc);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "execResourceFunc(");
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  local_108 = *(int *)(param_1 + 0x94) * 0xc + 4;
  local_110 = 1;
  local_10c = 0;
LAB_00695762:
  do {
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x20) - iVar1 >> 2) <= local_10c)) {
      local_10c = 0;
      do {
        iVar1 = param_1 + 0x28;
        if (local_10c != 0) {
          iVar1 = param_1 + 0x34;
        }
        puVar4 = *(undefined4 **)(iVar1 + 4);
        if (puVar4 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = (undefined4 *)*puVar4;
        }
        local_114 = puVar4;
        if (puVar2 != puVar4) {
          do {
            if (param_3 == 2) {
              (**(code **)(*(int *)puVar2[2] + 0x24))();
              break;
            }
            iVar1 = (**(code **)(*(int *)puVar2[2] + 0x2c))();
            uVar5 = 0;
            if ((*(int *)(iVar1 + 4) != 0) &&
               (uVar3 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2, puVar4 = local_114,
               uVar3 != 0)) {
              do {
                if (param_3 == 0) {
                  uVar6 = 1;
LAB_006958db:
                  local_110 = (**(code **)(**(int **)(*(int *)(iVar1 + 4) + uVar5 * 4) + 0x50))
                                        (param_2,&local_108,uVar6);
                  local_110 = local_110 & 0xff;
                }
                else if (param_3 == 1) {
                  uVar6 = 0;
                  goto LAB_006958db;
                }
                uVar5 = uVar5 + 1;
                puVar4 = local_114;
              } while (uVar5 < uVar3);
            }
            puVar2 = (undefined4 *)*puVar2;
            param_1 = local_104;
          } while (puVar2 != puVar4);
        }
        local_10c = local_10c + 1;
        if (1 < local_10c) {
          return local_110;
        }
      } while( true );
    }
    local_114 = *(undefined4 **)(iVar1 + local_10c * 4);
    FUN_00485710(&local_fc,&local_114);
    if (local_fc == *(int *)(param_1 + 0x10)) {
      iVar1 = 0;
    }
    else {
      iVar1 = local_fc + 0x10;
    }
    puVar4 = *(undefined4 **)(iVar1 + 4);
    if (puVar4 == (undefined4 *)0x0) {
      local_100 = (undefined4 *)0x0;
    }
    else {
      local_100 = (undefined4 *)*puVar4;
    }
    local_114 = puVar4;
    if (local_100 == puVar4) {
LAB_00695859:
      local_10c = local_10c + 1;
      goto LAB_00695762;
    }
    do {
      if (param_3 == 2) {
        (**(code **)(*(int *)local_100[2] + 0x24))();
        goto LAB_00695859;
      }
      iVar1 = (**(code **)(*(int *)local_100[2] + 0x2c))();
      uVar5 = 0;
      if ((*(int *)(iVar1 + 4) != 0) &&
         (uVar3 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2, puVar4 = local_114, uVar3 != 0)) {
        do {
          if (param_3 == 0) {
            uVar6 = 1;
LAB_00695816:
            local_110 = (**(code **)(**(int **)(*(int *)(iVar1 + 4) + uVar5 * 4) + 100))
                                  (param_2,&local_108,uVar6);
            local_110 = local_110 & 0xff;
          }
          else if (param_3 == 1) {
            uVar6 = 0;
            goto LAB_00695816;
          }
          uVar5 = uVar5 + 1;
          puVar4 = local_114;
        } while (uVar5 < uVar3);
      }
      local_100 = (undefined4 *)*local_100;
      param_1 = local_104;
    } while (local_100 != puVar4);
    local_10c = local_10c + 1;
  } while( true );
}


