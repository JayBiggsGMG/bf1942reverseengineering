/*
 * Program: BF1942_r.exe
 * Function: FUN_0096fde5
 * Entry: 0096fde5
 * Naming: address-based
 */


undefined1 FUN_0096fde5(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined1 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [8];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  if (DAT_00c6aea0 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"IDriver::getDriver()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\SfxPc\\Sample.cpp");
    pbStack_114 = local_3c;
    uStack_118 = 3;
    uStack_11c = 0x96fe3d;
    iVar3 = FUN_006018db();
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x96fe4c;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    " Sound driver not initialized.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  piVar4 = (int *)(**(code **)(*DAT_00c6aea0 + 0x10))();
  if (piVar4 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_124,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x2c));
    cVar2 = (*(code *)*puVar1)();
    if (cVar2 != '\0') {
      FUN_0096f734();
      FUN_0096f9a2();
      FUN_0096fbd1();
      (**(code **)(*piVar4 + 8))();
      uVar5 = 1;
      goto LAB_0096feba;
    }
  }
  uVar5 = 0;
LAB_0096feba:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar5;
}


