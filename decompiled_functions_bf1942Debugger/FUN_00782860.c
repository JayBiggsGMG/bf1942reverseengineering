/*
 * Program: BF1942_r.exe
 * Function: FUN_00782860
 * Entry: 00782860
 * Naming: address-based
 */


undefined4 FUN_00782860(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_94 [16];
  undefined4 uStack_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_24 [28];
  int local_8;
  
  if (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0') {
    thunk_FUN_00496b60();
    piVar2 = (int *)thunk_FUN_00496b1e();
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x454));
    if (uVar3 != 0) {
      piVar4 = (int *)(**(code **)(*DAT_00c06104 + 8))();
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)(**(code **)(*DAT_00c06104 + 8))();
        if (piVar4 != (int *)0x0) {
          if (piVar2 == (int *)0x0) {
            uStack_84 = 0x7829a2;
            (**(code **)(*piVar4 + 0x178))();
          }
          else {
            local_8 = *piVar4;
            (**(code **)(*piVar2 + 0x44))();
            uStack_84 = 0x782994;
            (**(code **)(local_8 + 0x178))();
          }
        }
      }
      else {
        (**(code **)(*piVar4 + 0x94))();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x44))();
          cVar1 = FUN_0077f85a();
          if (cVar1 == '\0') {
            pcVar5 = (char *)(**(code **)(*piVar2 + 0x18))();
            uStack_84 = 0x782905;
            pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_5c,pcVar5);
            std::operator+(local_40,pbVar6);
            thunk_FUN_00496f2d();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (abStack_94,local_24);
            FUN_0077f89e();
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_24);
          }
        }
      }
    }
  }
  return 1;
}


