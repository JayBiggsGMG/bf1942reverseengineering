// Function: FUN_0074e280
// Address: 0074e280


undefined4 FUN_0074e280(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  uStack_48 = 0x74e28c;
  DAT_00a89f78 = (undefined4 *)FUN_0045baf0();
  iVar3 = 0;
  do {
    uStack_48 = 0x74e2af;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
    uStack_48 = 0x74e2be;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    uStack_48 = 0;
    (**(code **)(*DAT_009a99d4 + 0x14))(local_38,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    iVar1 = (**(code **)(*DAT_009a99d4 + 0x1c))(2,0x41,0x400);
    (**(code **)(*DAT_009a99d4 + 0x18))();
    if (iVar1 != 0) {
      *(int *)(iVar3 + 4 + (int)DAT_00a89f78) = iVar1;
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x20);
  *DAT_00a89f78 = 0;
  uStack_48 = 0x74e338;
  iVar3 = FUN_0045baf0();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00618a10();
  }
  DAT_00a89f78[9] = uVar2;
  iVar3 = FUN_0045baf0();
  if (iVar3 != 0) {
    uVar2 = FUN_0060b280();
    DAT_00a89f78[10] = uVar2;
    return 1;
  }
  DAT_00a89f78[10] = 0;
  return 1;
}


