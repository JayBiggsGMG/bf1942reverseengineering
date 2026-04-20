/*
 * Program: BF1942_r.exe
 * Function: FUN_00574534
 * Entry: 00574534
 * Naming: address-based
 */


void FUN_00574534(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  local_8 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(param_1);
  if (local_8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"WorldObjTemplBF\\BFSoldier.cpp");
    iVar1 = FUN_006018db(2,local_24,0x327,local_40);
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "debugAddWeapon, not found:");
    std::operator<<(pbVar2,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    (**(code **)(*in_ECX + 0xd0))(0x40a00000);
  }
  else {
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1;
    do {
      piVar3 = (int *)(**(code **)(in_ECX[0x47] + 0x1c))(param_1);
      if (piVar3 != (int *)0x0) {
        if (piVar3[0x1a] != 0) {
          (**(code **)(*DAT_00c54380 + 0x20))(*(undefined2 *)(piVar3[0x1a] + 4));
        }
        (**(code **)(*piVar3 + 0x14))();
        *(undefined4 *)(in_ECX[0xf7] + (int)param_1 * 4) = 0xffffffff;
      }
      param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                ((int)param_1 + 1);
    } while ((int)param_1 < 0xc);
    thunk_FUN_0042dbc5(0,0);
    in_ECX[0x114] = -1;
    in_ECX[0xfa] = -1;
    iVar1 = FUN_0057b6bd();
    if (*(int **)(iVar1 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x58) + 0x2c))();
    }
    piVar3 = (int *)(**(code **)(*local_8 + 0x2c))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))();
      iVar1 = thunk_FUN_0042029c();
      if (iVar1 != 0) {
        (**(code **)(in_ECX[0x47] + 0x10))(iVar1,0xffffffff);
        piVar4 = (int *)thunk_FUN_004274c6();
        if (piVar4 != (int *)0x0) {
          uVar5 = (**(code **)(*piVar4 + 0x2c))();
          (**(code **)(*in_ECX + 0xdc))(uVar5);
          (**(code **)(*piVar3 + 0x28))(2,0);
          (**(code **)(*piVar3 + 0x28))(0,1);
          if (piVar3[0x1a] != 0) {
            (**(code **)(*DAT_00c54380 + 0x1c))(piVar3[0x1a]);
          }
          iVar1 = FUN_0057b6bd();
          if (*(int **)(iVar1 + 0x58) != (int *)0x0) {
            (**(code **)(**(int **)(iVar1 + 0x58) + 0x2c))();
          }
        }
      }
    }
  }
  return;
}


