/*
 * Program: BF1942_r.exe
 * Function: FUN_005ef26c
 * Entry: 005ef26c
 * Naming: address-based
 */


void FUN_005ef26c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (DAT_00c6b270 == in_ECX) {
    return;
  }
  DAT_00c6b270 = in_ECX;
  if (DAT_00c7459c != (int *)0x0) {
    (**(code **)(*DAT_00c7459c + 0x10))();
    iVar1 = FUN_0050cb7f();
    if (iVar1 != 0) {
      if ((DAT_00c6b250 == '\0') &&
         ((iVar1 = (**(code **)(*DAT_00c549c4 + 0x138))(), iVar1 == 0 ||
          (uVar2 = (**(code **)(*DAT_00c549c4 + 0x13c))(), uVar2 < 0x60)))) {
        piVar3 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
        (**(code **)(*piVar3 + 0x1f0))(1);
        DAT_00c6b250 = '\x01';
      }
      goto LAB_005ef324;
    }
  }
  if (DAT_00c6b250 != '\0') {
    piVar3 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
    (**(code **)(*piVar3 + 0x1f0))(0);
    DAT_00c6b250 = '\0';
  }
LAB_005ef324:
  iVar1 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264);
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar1 = FUN_006018db(0,local_3c,0x52a,local_20);
    uVar4 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264);
    uVar4 = FUN_004b299a(uVar4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,uVar4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


