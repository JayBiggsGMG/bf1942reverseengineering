/*
 * Program: BF1942_r.exe
 * Function: FUN_00797b41
 * Entry: 00797b41
 * Naming: address-based
 */


undefined4 FUN_00797b41(void)

{
  bool bVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  int *piVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_84 [28];
  undefined4 uStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_30 [32];
  int *local_10;
  int local_8;
  
  if (*(char *)(in_ECX + 0xc0) == '\0') {
    FUN_008e8c9b();
    FUN_008e8c9b();
    FUN_008e8c9b();
    local_8 = 0;
    FUN_006b8da0();
    if ((local_10 != (int *)0x0) && (piVar4 = (int *)*local_10, piVar4 != local_10)) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(piVar4 + 2));
        bVar1 = std::operator==(local_4c,"Conquest");
        if (bVar1) {
          (**(code **)(**(int **)(in_ECX + 0xb8) + 0x70))();
        }
        FUN_0060237b();
        while (uVar2 = std::
                       basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       ::find(local_30,(ushort *)&DAT_00b8aaa0,0), uVar2 != 0xffffffff) {
          uVar2 = std::
                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  ::find_first_of(local_30,(ushort *)&DAT_00b8aaa0,0);
          uStack_68 = 0x797c0b;
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::replace(local_30,uVar2,1,(ushort *)&DAT_00b0c958);
        }
        uStack_68 = 0x3f800000;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_84,local_30);
        FUN_008e87c8(0);
        uStack_68 = 0x3f800000;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   abStack_84,local_4c);
        FUN_008e8665(2);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        piVar4 = (int *)*piVar4;
        local_8 = local_8 + 1;
      } while (piVar4 != local_10);
    }
    FUN_007971c5();
    FUN_0079771b();
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(undefined1 *)(in_ECX + 0xc0) = 1;
    thunk_FUN_004838e0();
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008e531c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00d13650,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008e531c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00d1366c,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  return 1;
}


