/*
 * Program: BF1942_r.exe
 * Function: FUN_0041f9b9
 * Entry: 0041f9b9
 * Naming: address-based
 */


void FUN_0041f9b9(char param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  uint in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [16];
  undefined4 uStack_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [4];
  undefined4 uStack_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  uint local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  if ((param_1 != '\0') && (*(char *)(*param_2 + 0x260) != '\0')) {
    local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (in_ECX + 4);
    local_c = in_EDX;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,local_8);
    bVar1 = std::operator!=(local_28,(char *)&PTR_DAT_00af4dc4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (bVar1) {
      iVar3 = thunk_FUN_00494e6c();
      if (iVar3 == 0) {
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
        ;
      }
      else {
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 thunk_FUN_00417bde();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"hostname");
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_004bf226();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (pbVar4,pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (pbVar4 + 0x1c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x20));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"hostport");
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_004bf226();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (pbVar4 + 0x38,pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      *(undefined4 *)(pbVar4 + 0x54) = *(undefined4 *)(in_ECX + 0x3c);
      cVar2 = FUN_00775ea2();
      if ((cVar2 != '\0') && (cVar2 = thunk_FUN_00417d30(), cVar2 == '\0')) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_70,pbVar4 + 0x38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_8c,pbVar4 + 0x1c);
        cVar2 = FUN_007779d4();
        if (cVar2 == '\0') {
          thunk_FUN_00418867();
          thunk_FUN_00494f3a();
          return;
        }
      }
      thunk_FUN_00418993();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,local_8)
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (pbVar4 + 0x234,local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_00775ea9();
      if (*(uint *)(pbVar4 + 0x50) < 0x10) {
        pbVar5 = pbVar4 + 0x3c;
      }
      else {
        pbVar5 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (pbVar4 + 0x3c);
      }
      atoi((char *)pbVar5);
      uStack_7c = 0x41fb88;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff8c,pbVar4 + 0x1c);
      uStack_7c = 0x41fb91;
      thunk_FUN_0041be28();
      puVar6 = (undefined4 *)thunk_FUN_0041d531();
      *puVar6 = pbVar4;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      cVar2 = thunk_FUN_00417d30();
      if (cVar2 != '\0') {
        FUN_007774f5();
      }
      uStack_6c = 0x41fbd5;
      std::operator==(pbVar4 + 0x234,(char *)&PTR_DAT_00af4dc4);
      thunk_FUN_0041a966();
      if (*(uint *)(pbVar4 + 0x8c) < 0x10) {
        pbVar4 = pbVar4 + 0x78;
      }
      else {
        pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (pbVar4 + 0x78);
      }
      atoi((char *)pbVar4);
      FUN_00779ba6();
      if (local_c < 1000000) {
        iVar3 = *(int *)(DAT_00d07898 + 0x20);
        uVar7 = FUN_00921ea8();
        *(undefined4 *)(iVar3 + 0x54) = uVar7;
        return;
      }
      *(uint *)(*(int *)(DAT_00d07898 + 0x20) + 0x54) = local_c - 1000000;
      return;
    }
  }
  bVar1 = *(int *)(*(int *)(DAT_00d07898 + 0x20) + 0x50) == 0;
  thunk_FUN_0041ecda();
  if (*(char *)(*param_2 + 0x260) == '\0') {
    if (bVar1) {
      FUN_0077af65();
    }
  }
  else if (bVar1) {
    FUN_00777eab();
  }
  FUN_00779b00();
  return;
}


