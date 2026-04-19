// Function: FUN_00695930
// Address: 00695930


undefined1 __thiscall FUN_00695930(int param_1,int *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint local_108;
  undefined4 *local_104;
  int local_100;
  undefined4 *local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  local_100 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
  iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "execResourceFunc(");
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  uVar1 = 1;
  if (*(char *)(param_1 + 0x98) != '\0') {
    if (param_3 == 1) {
      (**(code **)(*param_2 + 0x10))(param_1 + 0x94,4);
    }
    uVar6 = 0;
    if (*(int *)(param_1 + 0x94) != 0) {
      do {
        if ((param_3 != 0) && (param_3 == 1)) {
          iVar2 = uVar6 * 4;
          (**(code **)(*param_2 + 0x10))(*(int *)(param_1 + 100) + iVar2,4);
          (**(code **)(*param_2 + 0x10))(*(int *)(param_1 + 0x74) + iVar2,4);
          (**(code **)(*param_2 + 0x10))(*(int *)(param_1 + 0x84) + iVar2,4);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x94));
    }
  }
  uVar6 = 0;
LAB_00695a43:
  do {
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x20) - iVar2 >> 2) <= uVar6)) {
      local_108 = 0;
      do {
        iVar2 = param_1 + 0x28;
        if (local_108 != 0) {
          iVar2 = param_1 + 0x34;
        }
        local_fc = *(undefined4 **)(iVar2 + 4);
        if (local_fc == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)*local_fc;
        }
        if (puVar3 != local_fc) {
          do {
            if (param_3 == 2) {
              (**(code **)(*(int *)puVar3[2] + 0x24))();
              break;
            }
            iVar2 = (**(code **)(*(int *)puVar3[2] + 0x2c))();
            uVar6 = 0;
            if ((*(int *)(iVar2 + 4) != 0) &&
               (uVar7 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2, param_1 = local_100,
               uVar7 != 0)) {
              do {
                if (param_3 == 0) {
                  uVar8 = 1;
LAB_00695bbb:
                  uVar1 = (**(code **)(**(int **)(*(int *)(iVar2 + 4) + uVar6 * 4) + 0x4c))
                                    (param_2,uVar8);
                }
                else if (param_3 == 1) {
                  uVar8 = 0;
                  goto LAB_00695bbb;
                }
                uVar6 = uVar6 + 1;
                param_1 = local_100;
              } while (uVar6 < uVar7);
            }
            puVar3 = (undefined4 *)*puVar3;
          } while (puVar3 != local_fc);
        }
        local_108 = local_108 + 1;
        if (1 < local_108) {
          return uVar1;
        }
      } while( true );
    }
    local_104 = *(undefined4 **)(iVar2 + uVar6 * 4);
    FUN_00485710(&local_fc,&local_104);
    if (local_fc == *(undefined4 **)(param_1 + 0x10)) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = local_fc + 4;
    }
    puVar3 = (undefined4 *)puVar3[1];
    if (puVar3 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*puVar3;
    }
    local_104 = puVar3;
    if (puVar4 == puVar3) {
LAB_00695b30:
      uVar6 = uVar6 + 1;
      param_1 = local_100;
      goto LAB_00695a43;
    }
    do {
      if (param_3 == 2) {
        (**(code **)(*(int *)puVar4[2] + 0x24))();
        goto LAB_00695b30;
      }
      iVar2 = (**(code **)(*(int *)puVar4[2] + 0x2c))();
      uVar7 = 0;
      if ((*(int *)(iVar2 + 4) != 0) &&
         (uVar5 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2, puVar3 = local_104, uVar5 != 0)) {
        do {
          if (param_3 == 0) {
            uVar8 = 1;
LAB_00695afb:
            uVar1 = (**(code **)(**(int **)(*(int *)(iVar2 + 4) + uVar7 * 4) + 0x60))(param_2,uVar8)
            ;
          }
          else if (param_3 == 1) {
            uVar8 = 0;
            goto LAB_00695afb;
          }
          uVar7 = uVar7 + 1;
          puVar3 = local_104;
        } while (uVar7 < uVar5);
      }
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != puVar3);
    uVar6 = uVar6 + 1;
    param_1 = local_100;
  } while( true );
}


