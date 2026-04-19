// Function: FUN_00650c80
// Address: 00650c80


undefined4 __thiscall FUN_00650c80(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  undefined4 *puVar4;
  char local_1c [24];
  undefined4 uStack_4;
  
  iVar1 = *DAT_009a4f50;
  puVar4 = &param_2;
  uVar3 = std::operator+(local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"dice.ref2.geom.GeometryTemplate.");
  cVar2 = (**(code **)(iVar1 + 0x20))(uVar3,puVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffdc);
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0x10))(uStack_4,unaff_retaddr);
    return uVar3;
  }
  return 0;
}


