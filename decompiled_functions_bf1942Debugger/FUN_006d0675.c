/*
 * Program: BF1942_r.exe
 * Function: FUN_006d0675
 * Entry: 006d0675
 * Naming: address-based
 */


undefined4
FUN_006d0675(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined1 local_24 [4];
  int *local_20;
  int *local_1c;
  undefined1 local_14 [4];
  undefined4 *local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar3 = 0;
  }
  else {
    local_10 = (undefined4 *)thunk_FUN_0042a3f7();
    local_c = 0;
    FUN_006d0006();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,param_1);
    FUN_006020d0();
    *(int *)(DAT_00c745f0 + 0x30) = *(int *)(DAT_00c745f0 + 0x30) + 1;
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x28))(local_40,param_2,param_3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    FUN_006ce606(0);
    FUN_006d04e3(param_1,local_24);
    for (piVar5 = local_20; piVar5 != local_1c; piVar5 = piVar5 + 1) {
      local_8 = *piVar5;
      for (puVar7 = *(undefined4 **)(local_8 + 4); puVar7 != *(undefined4 **)(local_8 + 8);
          puVar7 = puVar7 + 1) {
        (**(code **)(*(int *)*puVar7 + 0x28))(local_40,param_2,local_14);
        if (local_10 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)*local_10;
        }
        if (puVar4 != local_10) {
          do {
            puVar1 = *(undefined4 **)(param_3 + 4);
            if (puVar1 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              puVar6 = (undefined4 *)*puVar1;
            }
            if (puVar6 != puVar1) {
              do {
                bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)(puVar6 + 2),
                                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)(puVar4 + 2));
                if (bVar2) break;
                puVar6 = (undefined4 *)*puVar6;
              } while (puVar6 != *(undefined4 **)(param_3 + 4));
            }
            if (puVar6 == *(undefined4 **)(param_3 + 4)) {
              FUN_006ce9bc(*(undefined4 **)(param_3 + 4),puVar4 + 2);
            }
            puVar4 = (undefined4 *)*puVar4;
          } while (puVar4 != local_10);
        }
      }
    }
    uVar3 = *(undefined4 *)(param_3 + 8);
    FUN_006cfd99();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    thunk_FUN_0042d668();
  }
  return uVar3;
}


