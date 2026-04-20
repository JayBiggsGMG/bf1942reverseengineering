/*
 * Program: BF1942_r.exe
 * Function: FUN_0076b687
 * Entry: 0076b687
 * Naming: address-based
 */


uint FUN_0076b687(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 *local_18;
  uint local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"Engine\\RendDX8\\DX8BlockCluster.cpp");
  iVar1 = FUN_006018db(4,local_34,0x32b,local_50);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "execResourceFunc(");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  if ((param_2 != 2) && (param_1 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"pStream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Engine\\RendDX8\\DX8BlockCluster.cpp");
    FUN_006018db(3,local_50,0x32e,local_34);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  local_c = 1;
  if (*(char *)(in_ECX + 0x98) != '\0') {
    if (param_2 == 1) {
      (**(code **)(*param_1 + 0x10))(in_ECX + 0x94,4);
    }
    uVar2 = 0;
    if (*(int *)(in_ECX + 0x94) != 0) {
      do {
        if ((param_2 != 0) && (param_2 == 1)) {
          iVar1 = uVar2 * 4;
          (**(code **)(*param_1 + 0x10))(*(int *)(in_ECX + 100) + iVar1,4);
          (**(code **)(*param_1 + 0x10))(*(int *)(in_ECX + 0x74) + iVar1,4);
          (**(code **)(*param_1 + 0x10))(*(int *)(in_ECX + 0x84) + iVar1,4);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(in_ECX + 0x94));
    }
  }
  local_8 = 0;
  iVar1 = FUN_0050cb7f();
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_0076b420(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + local_8 * 4));
      local_18 = *(undefined4 **)(iVar1 + 4);
      if (local_18 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)*local_18;
      }
      if (puVar3 != local_18) {
        do {
          if (param_2 == 2) {
            (**(code **)(*(int *)puVar3[2] + 0x24))();
            break;
          }
          local_10 = (undefined4 *)(**(code **)(*(int *)puVar3[2] + 0x2c))();
          uVar2 = 0;
          local_14 = FUN_00746128();
          if (local_14 != 0) {
            do {
              if (param_2 == 0) {
                uVar4 = 1;
LAB_0076b844:
                local_c = (**(code **)(**(int **)(local_10[1] + uVar2 * 4) + 0x60))(param_1,uVar4);
                local_c = local_c & 0xff;
              }
              else if (param_2 == 1) {
                uVar4 = 0;
                goto LAB_0076b844;
              }
              uVar2 = uVar2 + 1;
            } while (uVar2 < local_14);
          }
          puVar3 = (undefined4 *)*puVar3;
        } while (puVar3 != local_18);
      }
      local_8 = local_8 + 1;
      uVar2 = FUN_0050cb7f();
    } while (local_8 < uVar2);
  }
  local_8 = 0;
  do {
    iVar1 = FUN_0076a617(local_8);
    local_10 = *(undefined4 **)(iVar1 + 4);
    if (local_10 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)*local_10;
    }
    if (puVar3 != local_10) {
      do {
        if (param_2 == 2) {
          (**(code **)(*(int *)puVar3[2] + 0x24))();
          break;
        }
        local_18 = (undefined4 *)(**(code **)(*(int *)puVar3[2] + 0x2c))();
        uVar2 = 0;
        local_14 = FUN_00747bf3();
        if (local_14 != 0) {
          do {
            if (param_2 == 0) {
              uVar4 = 1;
LAB_0076b8dc:
              local_c = (**(code **)(**(int **)(local_18[1] + uVar2 * 4) + 0x4c))(param_1,uVar4);
              local_c = local_c & 0xff;
            }
            else if (param_2 == 1) {
              uVar4 = 0;
              goto LAB_0076b8dc;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < local_14);
        }
        puVar3 = (undefined4 *)*puVar3;
      } while (puVar3 != local_10);
    }
    local_8 = local_8 + 1;
    if (1 < local_8) {
      return local_c;
    }
  } while( true );
}


