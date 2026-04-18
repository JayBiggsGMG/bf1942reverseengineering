// Function: FUN_005feef0
// Address: 005feef0


void __fastcall FUN_005feef0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (*(int *)(param_1 + 0x74) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x28;
    uStack_114 = 2;
    uVar1 = (**(code **)(*DAT_009a99d4 + 0xb4))(0x200,0x200,1);
    if (*(int **)(param_1 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x74) + 4))();
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    *(undefined4 *)(param_1 + 0x74) = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    if (*(int *)(param_1 + 0x74) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_114,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      iVar2 = FUN_005821a0(4,abStack_f8,0,&uStack_114);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "could not create target texture");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_114);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_114,"");
    uVar1 = (**(code **)(*DAT_009a99d4 + 0xb4))(0x200,0x200,1,2,0x44,&uStack_114,0);
    if (*(int **)(param_1 + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x78) + 4))();
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    *(undefined4 *)(param_1 + 0x78) = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    if (*(int *)(param_1 + 0x78) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      pbStack_110 = abStack_f8;
      uStack_114 = 4;
      iVar2 = FUN_005821a0();
      pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x5ff05b;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "could not create sysMem texture");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    }
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x5ff091;
    FUN_005fdf80();
    FUN_0045bb60();
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (*(int *)(param_1 + 0x70) == 0) {
    puVar3 = (undefined4 *)FUN_0045baf0();
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &PTR_LAB_009142e4;
      puVar3[1] = 1;
    }
    *(undefined4 **)(param_1 + 0x70) = puVar3;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_005fdc40();
    FUN_0045bb60();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}


