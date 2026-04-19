// Function: FUN_00532710
// Address: 00532710


undefined4 __fastcall FUN_00532710(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined1 *puVar4;
  undefined1 local_20 [4];
  char local_1c [28];
  
  iVar1 = *DAT_009a4f50;
  puVar4 = local_20;
  uVar3 = std::operator+(local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"dice.ref2.world.LodSelectorTemplate.");
  cVar2 = (**(code **)(iVar1 + 0x20))(uVar3,puVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffdc);
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*DAT_009a0320 + 0x10))(unaff_ESI,param_2);
    return uVar3;
  }
  return 0;
}


