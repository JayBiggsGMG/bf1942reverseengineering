// Function: FUN_007be270
// Address: 007be270


undefined4 * __fastcall FUN_007be270(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7be281;
  FUN_0045baf0();
  puVar1 = (undefined4 *)FUN_00727470();
  *puVar1 = param_1;
  puVar1[1] = param_2;
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7be2a1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
  iVar3 = *DAT_009a99d4;
  pbStack_40 = local_1c;
  uStack_44 = 2;
  uStack_48 = 1;
  uVar2 = FUN_00412340(1);
  uVar2 = FUN_008373b0(uVar2);
  uVar2 = (**(code **)(iVar3 + 0xb4))(uVar2);
  puVar1[3] = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffc8);
  if (puVar1[3] == 0) {
    FUN_0045bb60(puVar1);
    return (undefined4 *)0x0;
  }
  iVar3 = FUN_0045baf0(0x38);
  if (iVar3 != 0) {
    uStack_48 = 0x3f000000;
    uStack_44 = 0x3f000000;
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    FUN_00608a70(puVar1[3],&pbStack_40,&uStack_48,1,0x3f4ccccd);
    uVar2 = FUN_00727470();
    puVar1[2] = uVar2;
    return puVar1;
  }
  uVar2 = FUN_00727470();
  puVar1[2] = uVar2;
  return puVar1;
}


