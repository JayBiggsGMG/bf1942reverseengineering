// Function: FUN_006e8710
// Address: 006e8710


undefined4 __fastcall FUN_006e8710(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar6;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1dc [16];
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *local_188;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_180 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [32];
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_54 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  FUN_007d4e50();
  FUN_00493350();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_148,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00971eac + 0x7d4));
  if (local_188 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*local_188;
  }
  for (; puVar3 != local_188; puVar3 = (undefined4 *)*puVar3) {
    FUN_0044c890();
    std::operator==(local_148,local_12c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1dc,local_f4);
    FUN_007cfa90(*(undefined4 *)(param_1 + 4));
    uStack_1c8 = 0;
    uStack_1cc = 0x6e880f;
    FUN_007d4800();
    FUN_005815b0();
    uVar4 = std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::find(local_164,(ushort *)&DAT_0091c8b8,0);
    while (uVar4 != 0xffffffff) {
      uVar4 = std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::find_first_of(local_164,(ushort *)&DAT_0091c8b8,0);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::replace(local_164,uVar4,1,(ushort *)&DAT_008d636c);
      uVar4 = std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::find(local_164,(ushort *)&DAT_0091c8b8,0);
    }
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)abStack_1dc,local_164);
    FUN_007d48b0(1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1dc,local_d8);
    FUN_007d4730(2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1dc,local_12c);
    FUN_007d4730(4);
    iVar5 = FUN_00580ef0();
    if (iVar5 == 0) {
      bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_a0);
      if (!bVar2) {
        pbVar6 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_005815b0();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(param_1 + 8),pbVar6);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_54);
      }
      pbVar6 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)(param_1 + 8);
      pbVar7 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_006b1e40();
      bVar2 = std::operator==(pbVar6,pbVar7);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_1c);
      if (bVar2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_180,local_a0);
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(local_180,"_",0);
        while (uVar4 != 0xffffffff) {
          uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find_first_of(local_180,"_",0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
                    (local_180,uVar4,1," ");
          uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find(local_180,"_",0);
        }
        pbVar7 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_006b1e40();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=(pbVar6,pbVar7);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
      }
      iVar5 = **(int **)(param_1 + 0x24);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::c_str(pbVar6);
      (**(code **)(iVar5 + 0x50))();
      iVar5 = **(int **)(param_1 + 0x44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                (abStack_c4);
      (**(code **)(iVar5 + 0x54))();
      uStack_1c8 = 0x6e8a72;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_80,abStack_cc);
      uStack_1c8 = 0x6e8a83;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x28),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_80);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_80);
      uStack_1c8 = 0x6e8a9d;
      (**(code **)(**(int **)(param_1 + 0x48) + 0x70))();
      FUN_006e8430();
    }
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_164);
    iVar1 = iStack_7c;
    iVar5 = iStack_80;
    if (iStack_80 != 0) {
      for (; iVar5 != iVar1; iVar5 = iVar5 + 0x1c) {
        FUN_0040c8d0();
      }
      FUN_0045bb60();
    }
    iStack_80 = 0;
    iStack_7c = 0;
    uStack_78 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
  FUN_004536e0();
  FUN_0045bb60();
  return 1;
}


