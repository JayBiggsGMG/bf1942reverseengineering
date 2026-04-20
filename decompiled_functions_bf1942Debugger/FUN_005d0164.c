/*
 * Program: BF1942_r.exe
 * Function: FUN_005d0164
 * Entry: 005d0164
 * Naming: address-based
 */


int * FUN_005d0164(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [16];
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined1 *puStack_6c;
  int *piStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  undefined1 local_54 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  undefined1 local_34 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [8];
  undefined4 local_c;
  int *local_8;
  
  uStack_60 = param_1;
  ppiStack_64 = (int **)0x5d0179;
  cVar1 = FUN_005cf9b4();
  if (cVar1 == '\0') {
    uStack_60 = 0x44;
    ppiStack_64 = (int **)0x5d0184;
    iVar2 = thunk_FUN_00494e6c();
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      uStack_60 = 0x5d0190;
      piVar3 = (int *)FUN_005feae4();
    }
    local_8 = piVar3;
    if (piVar3 != (int *)0x0) {
      uStack_60 = param_1;
      ppiStack_64 = (int **)0x5d01b7;
      (**(code **)(*piVar3 + 0xc))();
      ppiStack_64 = &local_8;
      piStack_68 = (int *)param_1;
      puStack_6c = (undefined1 *)0x5d01c6;
      FUN_005cf8c0();
      ppiStack_64 = (int **)in_ECX[5];
      in_ECX[5] = (int)ppiStack_64 + 1;
      piStack_68 = (int *)0x5d01d7;
      (**(code **)(*piVar3 + 0x18))();
      *(undefined1 *)(piVar3 + 1) = 0;
      piStack_68 = (int *)0x5d01e2;
      local_c = (**(code **)(*piVar3 + 0x14))();
      piStack_68 = &local_c;
      puStack_6c = local_14;
      puStack_70 = (undefined1 *)0x5d01f8;
      local_8 = piVar3;
      FUN_005cfe86();
      puStack_6c = (undefined1 *)0x5d0200;
      piStack_68 = piVar3;
      (**(code **)(*in_ECX + 0x24))();
      puStack_6c = (undefined1 *)0x5d020b;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*DAT_00c54414 + 0x7c))();
      if (*(int *)(pbVar4 + 0x14) == 0) {
        return piVar3;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_84,pbVar4);
      uVar5 = (**(code **)(*piVar3 + 0x14))();
      puStack_6c = (undefined1 *)thunk_FUN_00429936(local_54,uVar5);
      puStack_70 = (undefined1 *)0x5d023a;
      thunk_FUN_00428c80();
      puStack_6c = local_34;
      puStack_70 = local_14;
      uStack_74 = 0x5d024a;
      thunk_FUN_0042c328();
      puStack_6c = (undefined1 *)0x5d0253;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      puStack_6c = (undefined1 *)0x5d025c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      return piVar3;
    }
  }
  uStack_60 = 0;
  ppiStack_64 = (int **)0x5d01a6;
  (**(code **)(*in_ECX + 0x24))();
  return (int *)0x0;
}


