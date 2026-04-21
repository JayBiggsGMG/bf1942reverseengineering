// Function: FUN_0062cc80
// Address: 0062cc80


/* WARNING: Removing unreachable block (ram,0x0062cd7b) */

void __thiscall FUN_0062cc80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_EBX;
  bool in_ZF;
  undefined4 in_stack_00000110;
  
  DAT_009c9be4 = unaff_EBX;
  if (((in_ZF) && (*(int *)(param_1 + 0xbc) == unaff_EBX)) &&
     (iVar1 = (**(code **)(*DAT_009a99d4 + 0x138))(), iVar1 != 0)) {
    FUN_00748870(&PTR_LAB_0080484e_3_009595a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000014,"Shaders/SkinningShader2Bones");
    uVar2 = (**(code **)(*DAT_009a99d4 + 0x24))(&stack0x00000014,&stack0x00000004);
    piVar3 = (int *)FUN_006414e0(uVar2);
    iVar1 = *piVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000014);
    if (iVar1 == unaff_EBX) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000030,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000014,"");
      iVar1 = FUN_005821a0(4,&stack0x00000014,unaff_EBX,&stack0x00000030);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Shaders/SkinningShader2Bones vertex shader not created");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000014);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000030);
    }
  }
  if (*(int *)(param_1 + 0xbc) != unaff_EBX) {
    FUN_00570630();
  }
  uVar2 = in_stack_00000110;
  FUN_0062c8b0(param_1 + 0x78,in_stack_00000110);
  if (*(int *)(param_1 + 0xbc) != unaff_EBX) {
    FUN_00570630();
  }
  FUN_0062c930(param_1 + 0x48,uVar2);
  return;
}


