// Function: FUN_00574080
// Address: 00574080


undefined4 __thiscall FUN_00574080(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char local_1c [24];
  undefined4 uStack_4;
  
  uVar4 = param_2;
  iVar1 = *DAT_009a4f50;
  puVar5 = &param_2;
  uVar3 = std::operator+(local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"dice.ref2.world.LodSelectorTemplate.");
  cVar2 = (**(code **)(iVar1 + 0x20))(uVar3,puVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffdc);
  if (cVar2 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x10))(uStack_4,uVar4);
    return uVar4;
  }
  return 0;
}


