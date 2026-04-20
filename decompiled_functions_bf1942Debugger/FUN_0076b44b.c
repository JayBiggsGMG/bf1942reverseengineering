/*
 * Program: BF1942_r.exe
 * Function: FUN_0076b44b
 * Entry: 0076b44b
 * Naming: address-based
 */


uint FUN_0076b44b(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int local_1c;
  undefined4 *local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_1c = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_54,"Engine\\RendDX8\\DX8BlockCluster.cpp");
  iVar1 = FUN_006018db(4,local_54,0x2ca,local_38);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "execResourceFunc(");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if ((param_2 != 2) && (param_1 == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"pStreamer != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"Engine\\RendDX8\\DX8BlockCluster.cpp");
    FUN_006018db(3,local_38,0x2cd,local_54);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  local_8 = 0;
  local_10 = *(int *)(in_ECX + 0x94) * 0xc + 4;
  local_c = 1;
  iVar1 = FUN_0050cb7f();
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_0076b420(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + local_8 * 4));
      local_18 = *(undefined4 **)(iVar1 + 4);
      if (local_18 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)*local_18;
      }
      if (puVar2 != local_18) {
        do {
          if (param_2 == 2) {
            (**(code **)(*(int *)puVar2[2] + 0x24))();
            break;
          }
          iVar1 = (**(code **)(*(int *)puVar2[2] + 0x2c))();
          uVar3 = 0;
          local_14 = FUN_00746128();
          if (local_14 != 0) {
            do {
              if (param_2 == 0) {
                uVar4 = 1;
LAB_0076b5a5:
                local_c = (**(code **)(**(int **)(*(int *)(iVar1 + 4) + uVar3 * 4) + 100))
                                    (param_1,&local_10,uVar4);
                local_c = local_c & 0xff;
              }
              else if (param_2 == 1) {
                uVar4 = 0;
                goto LAB_0076b5a5;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < local_14);
          }
          puVar2 = (undefined4 *)*puVar2;
        } while (puVar2 != local_18);
      }
      in_ECX = local_1c;
      local_8 = local_8 + 1;
      uVar3 = FUN_0050cb7f();
    } while (local_8 < uVar3);
  }
  local_8 = 0;
  do {
    iVar1 = FUN_0076a617(local_8);
    local_18 = *(undefined4 **)(iVar1 + 4);
    if (local_18 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)*local_18;
    }
    if (puVar2 != local_18) {
      do {
        if (param_2 == 2) {
          (**(code **)(*(int *)puVar2[2] + 0x24))();
          break;
        }
        iVar1 = (**(code **)(*(int *)puVar2[2] + 0x2c))();
        uVar3 = 0;
        local_14 = FUN_00747bf3();
        if (local_14 != 0) {
          do {
            if (param_2 == 0) {
              uVar4 = 1;
LAB_0076b645:
              local_c = (**(code **)(**(int **)(*(int *)(iVar1 + 4) + uVar3 * 4) + 0x50))
                                  (param_1,&local_10,uVar4);
              local_c = local_c & 0xff;
            }
            else if (param_2 == 1) {
              uVar4 = 0;
              goto LAB_0076b645;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < local_14);
        }
        puVar2 = (undefined4 *)*puVar2;
      } while (puVar2 != local_18);
    }
    local_8 = local_8 + 1;
    if (1 < local_8) {
      return local_c;
    }
  } while( true );
}


