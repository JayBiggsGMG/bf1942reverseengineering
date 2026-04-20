/*
 * Program: BF1942_r.exe
 * Function: FUN_0070f7b6
 * Entry: 0070f7b6
 * Naming: address-based
 */


int * FUN_0070f7b6(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_78 [16];
  undefined4 uStack_68;
  undefined1 *puStack_64;
  undefined1 *puStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined1 local_4c [32];
  undefined1 local_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [4];
  int *local_8;
  
  uStack_58 = param_2;
  ppiStack_5c = &local_8;
  puStack_60 = (undefined1 *)0x70f7d1;
  FUN_0070eb5f();
  if (local_8 == (int *)in_ECX[7]) {
    uStack_58 = param_1;
    local_8 = (int *)0x0;
    ppiStack_5c = (int **)0x70f7f3;
    cVar2 = FUN_0070e489();
    if (cVar2 != '\0') {
      uStack_58 = param_2;
      ppiStack_5c = (int **)0x70f81d;
      puVar3 = (undefined4 *)FUN_0070f6a8();
      piVar1 = local_8;
      *puVar3 = local_8;
      *(undefined1 *)(local_8 + 1) = 0;
      uStack_58 = 0x70f82c;
      (**(code **)*local_8)();
      uStack_58 = param_2;
      ppiStack_5c = (int **)0x70f836;
      (**(code **)(*piVar1 + 0x10))();
      ppiStack_5c = (int **)piVar1;
      puStack_60 = (undefined1 *)0x70f83e;
      (**(code **)(*in_ECX + 0x18))();
      puStack_60 = (undefined1 *)0x70f849;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*DAT_00c54414 + 0x7c))();
      if (*(int *)(pbVar4 + 0x14) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_78,pbVar4);
        uVar5 = extraout_ECX;
        FUN_0070e470(&local_8);
        puStack_60 = (undefined1 *)FUN_0070e7fa(local_4c,uVar5);
        puStack_64 = (undefined1 *)0x70f87c;
        FUN_0070e501();
        puStack_60 = local_2c;
        puStack_64 = local_c;
        uStack_68 = 0x70f88c;
        FUN_0070efc9();
        puStack_60 = (undefined1 *)0x70f895;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        puStack_60 = (undefined1 *)0x70f89d;
        FUN_0070e5ac();
      }
      puStack_60 = (undefined1 *)0x70f8a4;
      (**(code **)(*piVar1 + 4))();
      return piVar1;
    }
    uStack_58 = 0;
    ppiStack_5c = (int **)0x70f800;
    (**(code **)(*in_ECX + 0x18))();
    if (local_8 != (int *)0x0) {
      ppiStack_5c = (int **)0x70f80c;
      (**(code **)(*local_8 + 4))();
    }
  }
  else {
    uStack_58 = 0;
    ppiStack_5c = (int **)0x70f7e2;
    (**(code **)(*in_ECX + 0x18))();
  }
  return (int *)0x0;
}


