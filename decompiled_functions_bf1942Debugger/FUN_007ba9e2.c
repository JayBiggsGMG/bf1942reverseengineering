/*
 * Program: BF1942_r.exe
 * Function: FUN_007ba9e2
 * Entry: 007ba9e2
 * Naming: address-based
 */


undefined4 FUN_007ba9e2(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_184 [8];
  undefined4 uStack_17c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [12];
  undefined4 uStack_168;
  undefined4 uStack_164;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_140 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_124 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  char local_98;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [32];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_008e8c9b();
  local_1c = thunk_FUN_0047b0c1();
  local_18 = 0;
  thunk_FUN_004765f2();
  local_10 = (undefined4 *)thunk_FUN_0042a3f7();
  local_c = 0;
  iVar3 = *DAT_00c4d2a0;
  uStack_164 = 0x7baa4b;
  std::operator+(local_58,(char *)local_108);
  (**(code **)(iVar3 + 0x28))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  local_8 = 0;
  if (local_10 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*local_10;
  }
  if (puVar2 != local_10) {
    do {
      thunk_FUN_00471fb2();
      if (local_98 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,local_b4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_d0,"Custom");
        iVar3 = FUN_00601cf4();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
        if (iVar3 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_ec,"Custom");
          uStack_164 = 0x7baaf3;
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00602305();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_3c,pbVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec);
LAB_007bab12:
          uStack_17c = 0x7bab21;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_174,local_b4);
          uStack_17c = 0x7bab2f;
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007b9a29();
          pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(pbVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_74,pcVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_140);
          uStack_164 = 0x3f800000;
          uStack_168 = 0x3f800000;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_184,local_74);
          FUN_008e8665(0);
          uStack_164 = 0x3f800000;
          uStack_168 = 0x3f800000;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_184,local_3c);
          FUN_008e8665(1);
          uStack_164 = 0x7babfe;
          thunk_FUN_0042fe2d();
          uStack_164 = 0x7bac0c;
          bVar1 = std::operator==(local_b4,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)(in_ECX + 0xc));
          if (bVar1) {
            (**(code **)(**(int **)(in_ECX + 0x58) + 0x70))();
            uStack_17c = 0x7bac34;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_174,local_74);
            FUN_007aa285();
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_58,"Default");
          iVar3 = FUN_00601cf4();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          if (iVar3 != 0) goto LAB_007bab12;
          local_8 = local_8 + -1;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
      puVar2 = (undefined4 *)*puVar2;
      local_8 = local_8 + 1;
    } while (puVar2 != local_10);
  }
  *(undefined4 *)(in_ECX + 0x5c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x60) = 0xffffffff;
  *(undefined4 *)(in_ECX + 100) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x68) = 0xffffffff;
  thunk_FUN_0042d668();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
  thunk_FUN_004838e0();
  return 1;
}


