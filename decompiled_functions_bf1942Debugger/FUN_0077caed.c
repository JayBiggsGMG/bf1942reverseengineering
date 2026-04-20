/*
 * Program: BF1942_r.exe
 * Function: FUN_0077caed
 * Entry: 0077caed
 * Naming: address-based
 */


void FUN_0077caed(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [20];
  undefined4 uStack_c4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  uStack_c4 = 0x77cb0d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x128));
  uStack_c4 = 0x77cb1d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x10c));
  local_8 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar1 = *(undefined4 **)(local_8 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  if (puVar3 != puVar1) {
    do {
      iVar2 = thunk_FUN_004204e0();
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xa9) != '\0')) {
        if (*(int *)(iVar2 + 0xac) == 2) {
          uStack_c4 = 0x77cb76;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_78,"Language");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_d8,local_40);
          thunk_FUN_00496df3(local_94);
          FUN_0090dd4d();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
          this = local_78;
        }
        else {
          uStack_c4 = 0x77cbb1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,"Language");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_d8,local_24);
          thunk_FUN_00496df3(local_b0);
          FUN_0090dd4d();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
          this = local_5c;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        if (*(int *)(iVar2 + 0x98) != 0) {
          FUN_005ad73c();
        }
      }
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != *(undefined4 **)(local_8 + 4));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return;
}


