// Function: FUN_00570ea0
// Address: 00570ea0


undefined4 * __thiscall FUN_00570ea0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  undefined1 local_108 [4];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [228];
  
  *param_1 = &PTR_LAB_008fca54;
  param_1[1] = 1;
  puVar1 = param_1 + 2;
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0x41f00000;
  param_1[0x18] = 0x41f00000;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x39) = 1;
  param_1[0x3b] = param_2;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  FUN_00570960(*(int *)(param_2 + 0x128) << 2);
  FUN_00570df0(*(int *)(param_2 + 0x128) * 4);
  param_1[0x45] = *(int *)(param_2 + 0x128) + -1;
  puVar1 = param_1 + 0x19;
  iVar2 = 4;
  do {
    puVar1[0x24] = 0x3f800000;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1[0x10] = DAT_009a1ff0;
    DAT_009a1ff0 = DAT_009a1ff0 + 1;
    puVar1[0x14] = DAT_009a1ff0;
    DAT_009a1ff0 = DAT_009a1ff0 + 1;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (param_1[0x47] == 0) {
    local_104 = 0;
    local_100 = 0;
    local_fc = 0;
    FUN_0056dcd0(0,1,&DAT_00959304);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_f8,"Shaders/FlareShader");
    iVar2 = (**(code **)(*DAT_009a99d4 + 0x24))(local_f8,local_108);
    if ((int *)param_1[0x47] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x47] + 4))();
      param_1[0x47] = 0;
    }
    param_1[0x47] = iVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_100);
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_100,"");
      iVar2 = FUN_005821a0(4,&local_100,0,abStack_e4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Error loading: Shaders/FlareShader vertex shader");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_100);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
    }
    if (unaff_EBX != 0) {
      FUN_0045bb60(unaff_EBX);
    }
  }
  return param_1;
}


