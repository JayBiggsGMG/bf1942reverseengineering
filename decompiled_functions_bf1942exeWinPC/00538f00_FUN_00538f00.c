// Function: FUN_00538f00
// Address: 00538f00


undefined4 * __thiscall FUN_00538f00(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [232];
  
  FUN_0050fb10(param_2);
  *param_1 = &PTR_LAB_008f68a0;
  param_1[0x1b] = &PTR_LAB_008f6890;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  DAT_009a1574 = DAT_009a1574 + 1;
  fVar4 = (float10)FUN_004f5930(&DAT_00959a38);
  param_1[0x42] = (float)fVar4;
  fVar4 = (float10)FUN_004f5930(&DAT_00959a38);
  param_1[0x43] = (float)fVar4;
  fVar4 = (float10)FUN_004f5930(&DAT_00959a38);
  param_1[0x44] = (float)fVar4;
  fVar4 = (float10)FUN_004f5930(&DAT_00959a38);
  param_1[0x45] = (float)fVar4;
  FUN_004a16b0(0x1008,0);
  iVar1 = (**(code **)(*DAT_009a2090 + 0x10))(0x50);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00578890();
  }
  (**(code **)(*piVar2 + 0xc))(param_1);
  FUN_004a2af0(DAT_008dcc10,piVar2);
  (**(code **)(*piVar2 + 0x94))(param_1[0x45]);
  if (DAT_0097d758 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffefc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
    iVar1 = FUN_005821a0(4,abStack_e8,0,&stack0xfffffefc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No physicsNodeManager allocated.");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffefc);
  }
  else {
    (**(code **)(*DAT_0097d758 + 0xc))(piVar2);
  }
  FUN_004a16b0(0,0x200);
  uVar3 = (**(code **)(*DAT_009a99d4 + 0x150))();
  param_1[0x46] = uVar3;
  if (*(int *)(param_2 + 0x78) == 0) {
    if (*(int *)(param_2 + 0x70) == 0) {
      return param_1;
    }
    iVar1 = (**(code **)(*DAT_009a9460 + 0x14))(param_2 + 0x5c);
    *(int *)(param_2 + 0x78) = iVar1;
    if (iVar1 == 0) {
      return param_1;
    }
  }
  piVar2 = (int *)(**(code **)(**(int **)(param_2 + 0x78) + 0x18))();
  if (piVar2 != (int *)0x0) {
    FUN_004a2af0(DAT_00903490,piVar2);
    (**(code **)(*piVar2 + 4))();
  }
  return param_1;
}


