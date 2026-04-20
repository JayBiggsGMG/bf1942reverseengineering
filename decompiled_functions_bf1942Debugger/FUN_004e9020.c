/*
 * Program: BF1942_r.exe
 * Function: FUN_004e9020
 * Entry: 004e9020
 * Naming: address-based
 */


undefined4
FUN_004e9020(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined1 local_148 [240];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [24];
  undefined4 local_8;
  
  thunk_FUN_00477a7f();
  if ((int)param_3 <= *(int *)(in_ECX + 0x80)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameClient.cpp");
    iVar3 = FUN_006018db(2,local_20,0x9a5,local_3c);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"This should not happend index %d, mlastCorrFrame %d",param_3,
                          *(undefined4 *)(in_ECX + 0x80));
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  *(undefined4 **)(in_ECX + 0x80) = param_3;
  iVar3 = *(int *)(*(int *)(in_ECX + 0x2c) + 0x180);
  FUN_004d4aa7(param_3);
  iVar5 = (**(code **)(*DAT_00c54380 + 0x24))(param_2);
  if (iVar5 == 0) {
    return 1;
  }
  if (*(char *)(in_ECX + 0x89) == '\0') {
    return 1;
  }
  if (*(int *)(iVar3 + 8) != 0) {
    FUN_004d87f4();
    FUN_004e8ba7();
    (**(code **)(*DAT_00c54380 + 0x28))(param_2);
    if ((*(int **)(iVar5 + 0x4c) == (int *)0x0) ||
       (iVar6 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))(), iVar6 != 0x9493)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
      *(undefined1 *)(iVar5 + 0x5d1) = 1;
    }
    puVar1 = *(undefined4 **)(iVar3 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      param_3 = (undefined4 *)0x0;
    }
    else {
      param_3 = (undefined4 *)*puVar1;
    }
    if (param_3 != puVar1) {
      do {
        FUN_00500035(param_3 + 2);
        FUN_004e80b7(local_148);
        *(undefined4 *)(in_ECX + -0xd4) = local_8;
        if ((bVar2) && (*(char *)((int)DAT_00c54380 + 0x51) != '\0')) {
          *(undefined1 *)(in_ECX + 0x124) = 1;
        }
        else {
          *(undefined1 *)(in_ECX + 0x124) = 0;
        }
        FUN_005222dd(*(undefined4 *)(in_ECX + 0x2c),local_148,4);
        (**(code **)(**(int **)(in_ECX + 0x2c) + 0x30))(local_148,param_5);
        uVar7 = 0;
        thunk_FUN_0042029c(0);
        FUN_005211e7(param_5,uVar7);
        thunk_FUN_0042029c();
        FUN_00521376(param_5);
        (**(code **)(*DAT_00c285d4 + 0x6c))();
        (**(code **)(*DAT_00c285cc + 0x18))();
        thunk_FUN_0042029c();
        FUN_005213e8(param_5);
        if (*(int *)(in_ECX + -0xec) == 1) {
          FUN_004e59fe();
        }
        param_3 = (undefined4 *)*param_3;
      } while (param_3 != *(undefined4 **)(iVar3 + 4));
    }
    if (bVar2) {
      *(undefined1 *)(iVar5 + 0x5d1) = 0;
    }
    return 1;
  }
  return 1;
}


