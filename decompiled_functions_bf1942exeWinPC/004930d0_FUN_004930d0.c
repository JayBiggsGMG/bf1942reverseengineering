// Function: FUN_004930d0
// Address: 004930d0


undefined4 FUN_004930d0(uint param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_retaddr;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_13c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [24];
  undefined4 auStack_108 [12];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_8;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))(param_1);
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_13c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120,"");
    iVar5 = FUN_005821a0(4,abStack_120,0,abStack_13c);
    pcVar7 = " not found";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Template id ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_1);
    std::operator<<(pbVar4,pcVar7);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_13c);
  }
  else {
    FUN_00581960();
    piVar2 = (int *)(**(code **)(*piVar1 + 0x2c))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))(&stack0xfffffeb8);
      FUN_0040f6c0();
      puVar3 = (undefined4 *)FUN_00403db0();
      puVar6 = auStack_108;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_0040f660();
      uStack_d8 = *unaff_retaddr;
      uStack_d4 = unaff_retaddr[1];
      uStack_d0 = unaff_retaddr[2];
      (**(code **)(*piVar2 + 0x40))(auStack_108);
      (**(code **)(*piVar2 + 0x28))(0x40000,0);
      (**(code **)(*piVar2 + 0x10))();
      (**(code **)(*piVar2 + 8))(DAT_008dcbe8);
      FUN_004b7a80();
      *(undefined1 *)(piVar2[0x1a] + 0x14) = 0;
      (**(code **)(*DAT_009a9390 + 0x10))(piVar2,uStack_8);
      iVar5 = (**(code **)(*piVar1 + 0xc))();
      if (iVar5 == DAT_008dcd1c) {
        (**(code **)(*piVar2 + 0xe8))();
      }
      (**(code **)(*DAT_0097d764 + 0x5c))(piVar2);
      (**(code **)(*piVar2 + 8))(DAT_008dcbe8);
      FUN_004b7a10();
      (**(code **)(*piVar2 + 8))(DAT_008dcbe8);
      FUN_004b77a0();
      (**(code **)(*piVar1 + 0xc))();
      return 1;
    }
  }
  return 0;
}


