// Function: FUN_00537010
// Address: 00537010


undefined4 * __thiscall FUN_00537010(undefined4 *param_1,int *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [16];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  
  piStack_14 = param_2;
  puStack_18 = (undefined4 *)0x537020;
  FUN_0050fb10();
  *param_1 = &PTR_LAB_008f6400;
  param_1[0x1b] = &PTR_LAB_008f63f0;
  param_1[0x40] = param_2[0x44];
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x105) = *(undefined1 *)((int)param_2 + 0x1b1);
  *(undefined1 *)((int)param_1 + 0x106) = *(undefined1 *)((int)param_2 + 0x1b1);
  *(undefined1 *)((int)param_1 + 0x107) = 0;
  param_1[0x42] = 0x40a00000;
  param_1[0x43] = 0xbf800000;
  param_1[0x44] = 0;
  param_1[0x45] = param_2[0x56];
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x119) = 0xff;
  *(undefined1 *)((int)param_1 + 0x11a) = 0;
  piStack_14 = param_1;
  if ((*(byte *)(param_2 + 0x3e) & 0x10) == 0) {
    puStack_18 = (undefined4 *)0x5370b6;
    (**(code **)(*param_2 + 0x54))();
  }
  else {
    puStack_18 = (undefined4 *)0x5370af;
    (**(code **)(*param_2 + 0x5c))();
  }
  param_1[0x38] = param_2[0x3f];
  if ((*(byte *)(param_2 + 0x3e) & 2) != 0) {
    puStack_18 = (undefined4 *)0x0;
    pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x200;
    puStack_20 = (undefined4 *)0x5370d9;
    FUN_004a16b0();
  }
  pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x5370e1;
  puStack_18 = param_1;
  (**(code **)(*param_2 + 100))();
  if ((*(byte *)(param_2 + 0x3e) & 0x20) != 0) {
    pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    puStack_20 = (undefined4 *)0x80;
    uStack_24 = 0x5370f8;
    FUN_004a16b0();
  }
  if ((*(byte *)(param_2 + 0x3e) & 0x40) != 0) {
    pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x53710c;
    pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*DAT_009a1d98 + 0xc))();
    puStack_20 = (undefined4 *)DAT_008dcc90;
    uStack_24 = 0x53711b;
    FUN_004a2af0();
    *(undefined1 *)(param_1 + 0x41) = 1;
  }
  if (param_2[0x2a] != 0) {
    pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x537139;
    FUN_00508d40();
  }
  if (*(char *)((int)param_2 + 0x1b1) != '\0') {
    pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    puStack_20 = (undefined4 *)0x1000;
    uStack_24 = 0x537151;
    FUN_004a16b0();
  }
  if ((char)param_2[0x41] != '\0') {
    pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    puStack_20 = (undefined4 *)0x1000;
    uStack_24 = 0x537169;
    FUN_004a16b0();
    puStack_20 = (undefined4 *)0x537171;
    pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 param_1;
    (**(code **)(*param_2 + 0x6c))();
  }
  pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x53717f;
  cVar2 = (**(code **)(*DAT_0095f8d4 + 0xb0))();
  if (((cVar2 != '\0') && (DAT_00a7860c != 0)) && (param_2[0x31] != 0)) {
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34,pbVar1);
    iVar3 = FUN_007213f0();
    if (iVar3 == 0) {
      puStack_20 = (undefined4 *)0x5371f6;
      pbStack_1c = pbVar1;
      iVar3 = FUN_00721d60();
      if (iVar3 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_34,pbVar1);
        FUN_00720b00();
      }
      else {
        puStack_20 = (undefined4 *)0x1;
        uStack_24 = 0x537204;
        pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )param_1;
        piVar4 = (int *)FUN_00722570();
        puStack_20 = (undefined4 *)PTR_DAT_00927a08;
        uStack_24 = 0x537214;
        pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )piVar4;
        FUN_004a2af0();
        pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x53721c;
        (**(code **)(*piVar4 + 4))();
      }
    }
    else {
      puStack_20 = (undefined4 *)0x0;
      uStack_24 = 0x5371cf;
      pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   param_1;
      piVar4 = (int *)FUN_00722740();
      puStack_20 = (undefined4 *)PTR_DAT_00927a04;
      uStack_24 = 0x5371e0;
      pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   piVar4;
      FUN_004a2af0();
      pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x5371e8;
      (**(code **)(*piVar4 + 4))();
    }
  }
  pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               param_2;
  puStack_20 = (undefined4 *)0x53723f;
  FUN_00536e10();
  pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x53724d;
  cVar2 = (**(code **)(*DAT_0095f8d4 + 0xb0))();
  if ((cVar2 != '\0') && ((char)param_2[0x6d] != '\0')) {
    pbStack_1c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_2 + 0x6e);
    uStack_24 = 0x53726e;
    puStack_20 = param_1;
    (**(code **)(*DAT_0098fe88 + 0x10))();
  }
  return param_1;
}


