/*
 * Program: BF1942_r.exe
 * Function: FUN_005ef61c
 * Entry: 005ef61c
 * Naming: address-based
 */


undefined4 FUN_005ef61c(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  DAT_00c7459c = in_ECX;
  if (in_ECX == (int *)0x0) {
    if (DAT_00c6b250 == '\0') {
      return 1;
    }
    iVar6 = (**(code **)(*DAT_00c549c4 + 0x138))();
    if ((iVar6 != 0) && (uVar3 = (**(code **)(*DAT_00c549c4 + 0x13c))(), 0x5f < uVar3)) {
      return 1;
    }
    piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
    (**(code **)(*piVar1 + 0x1f0))(0);
    DAT_00c6b250 = '\0';
    DAT_00c6b270 = 0;
    return 1;
  }
  piVar1 = (int *)(**(code **)(*in_ECX + 8))(0x10c926);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
  iVar6 = *piVar1;
  if (DAT_00c6b270 == iVar6) {
    return 1;
  }
  DAT_00c6b270 = iVar6;
  if (DAT_00c7459c != (int *)0x0) {
    (**(code **)(*DAT_00c7459c + 0x10))();
    iVar2 = FUN_0050cb7f();
    if (iVar2 != 0) {
      if ((DAT_00c6b250 == '\0') &&
         ((iVar2 = (**(code **)(*DAT_00c549c4 + 0x138))(), iVar2 == 0 ||
          (uVar3 = (**(code **)(*DAT_00c549c4 + 0x13c))(), uVar3 < 0x60)))) {
        piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
        (**(code **)(*piVar1 + 0x1f0))(1);
        DAT_00c6b250 = '\x01';
      }
      goto LAB_005ef6f4;
    }
  }
  if (DAT_00c6b250 != '\0') {
    piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
    (**(code **)(*piVar1 + 0x1f0))(0);
    DAT_00c6b250 = '\0';
  }
LAB_005ef6f4:
  iVar2 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,iVar6);
  if (iVar2 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar2 = FUN_006018db(0,local_3c,0x52a,local_20);
    uVar4 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,iVar6);
    uVar4 = FUN_004b299a(uVar4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,uVar4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 1;
}


