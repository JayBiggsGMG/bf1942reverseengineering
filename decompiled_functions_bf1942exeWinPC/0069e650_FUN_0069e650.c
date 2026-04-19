// Function: FUN_0069e650
// Address: 0069e650


void __fastcall FUN_0069e650(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [16];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 *puStack_124;
  undefined1 auStack_104 [8];
  undefined4 *local_fc;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_f8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [32];
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  FUN_007d4e50();
  FUN_00493350();
  puStack_124 = (undefined1 *)0x3f800000;
  uStack_128 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144,"");
  FUN_007d4730(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_f4,"FILTER_ALL");
  puStack_124 = (undefined1 *)0x3f800000;
  uStack_128 = 0x3f800000;
  FUN_005815b0(abStack_144,local_f4);
  FUN_007d48b0(1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
  puStack_124 = (undefined1 *)0x3f800000;
  uStack_128 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_144,"FILTER_ALL");
  FUN_007d4730(3);
  if (local_fc == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*local_fc;
  }
  puVar6 = local_fc;
  if (puVar5 != local_fc) {
    do {
      FUN_0044c890();
      puStack_124 = (undefined1 *)0x69e771;
      FUN_005815b0();
      FUN_0069b9a0();
      puStack_124 = (undefined1 *)0x41800000;
      uStack_128 = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_144,local_84);
      uStack_12c = FUN_007cfa90(*(undefined4 *)(param_1 + 4));
      uStack_130 = 0;
      uStack_134 = 0x69e7be;
      FUN_007d4800();
      puStack_124 = (undefined1 *)0x3f800000;
      uStack_128 = 0x3f800000;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)abStack_144,
                 (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_f4);
      FUN_007d48b0(1);
      puStack_124 = (undefined1 *)0x3f800000;
      uStack_128 = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_144,local_a0);
      FUN_007d4730(3);
      puStack_124 = (undefined1 *)0x69e835;
      bVar4 = std::operator==(local_a0,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)(param_1 + 0xdc));
      if (bVar4) {
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x70))();
        uVar1 = *(undefined4 *)(param_1 + 4);
        iVar2 = **(int **)(param_1 + 0x114);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::c_str(abStack_f8);
        uStack_128 = 0x69e870;
        puStack_124 = (undefined1 *)uVar1;
        (**(code **)(iVar2 + 0x50))();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_d8,
                   (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)local_f4);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(param_1 + 0xf8),abStack_d8);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_d8);
        puVar6 = local_fc;
      }
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_f4);
      iVar3 = iStack_c;
      iVar2 = iStack_10;
      if (iStack_10 != 0) {
        for (; iVar2 != iVar3; iVar2 = iVar2 + 0x1c) {
          FUN_0040c8d0();
        }
        FUN_0045bb60();
        puVar6 = local_fc;
      }
      iStack_10 = 0;
      iStack_c = 0;
      uStack_8 = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != puVar6);
  }
  puStack_124 = auStack_104;
  uStack_128 = 0x69e971;
  FUN_004536e0();
  FUN_0045bb60();
  return;
}


