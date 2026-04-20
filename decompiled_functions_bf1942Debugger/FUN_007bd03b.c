/*
 * Program: BF1942_r.exe
 * Function: FUN_007bd03b
 * Entry: 007bd03b
 * Naming: address-based
 */


undefined4 FUN_007bd03b(void)

{
  bool bVar1;
  int iVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar4;
  uint uVar5;
  ushort *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int in_ECX;
  undefined4 *puVar8;
  undefined1 local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [48];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_8c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [32];
  undefined4 *local_18;
  int local_10;
  undefined4 *local_c;
  char local_5;
  
  FUN_008e531c(local_54,4);
  FUN_004ea6d3(DAT_00c1c248 + 0x7c8);
  if (local_18 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)*local_18;
  }
  local_c = puVar8;
  if (puVar8 != local_18) {
    do {
      local_c = puVar8;
      thunk_FUN_0048277b(puVar8 + 2);
      iVar2 = FUN_00601cf4();
      if (iVar2 == 0) {
        bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty(local_f4);
        if (!bVar1) {
          pbVar3 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_0060237b(local_8c,local_f4);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(in_ECX + 8),pbVar3);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_8c);
        }
        pbVar3 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)(in_ECX + 8);
        pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_007885bd();
        local_5 = std::operator==(pbVar3,pbVar4);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_c4);
        if (local_5 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_38,local_f4);
          while (uVar5 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::find(local_38,"_",0), uVar5 != 0xffffffff) {
            uVar5 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find_first_of(local_38,"_",0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            replace(local_38,uVar5,1," ");
          }
          pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_007885bd();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator=(pbVar3,pbVar4);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_70);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        }
        local_10 = **(int **)(in_ECX + 0x24);
        puVar6 = std::
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 ::c_str(pbVar3);
        (**(code **)(local_10 + 0x50))(*(undefined4 *)(in_ECX + 4),puVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_0077314d(*(undefined4 *)(in_ECX + 0x44),local_110);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x28),pbVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
        puVar8 = local_c;
      }
      thunk_FUN_00482814();
      puVar8 = (undefined4 *)*puVar8;
      local_c = puVar8;
    } while (puVar8 != local_18);
  }
  thunk_FUN_0048a981();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return 1;
}


