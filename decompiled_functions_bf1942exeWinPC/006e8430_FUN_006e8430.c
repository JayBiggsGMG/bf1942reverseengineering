// Function: FUN_006e8430
// Address: 006e8430


undefined4 __fastcall FUN_006e8430(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  uint uVar6;
  ushort *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *local_174 [2];
  undefined4 *local_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [32];
  int local_64;
  int local_60;
  undefined4 uStack_5c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_54 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  FUN_007d0a10(local_148,4);
  FUN_00493350(DAT_00971eac + 0x7c8);
  if (local_16c == (undefined4 *)0x0) {
    local_174[0] = (undefined4 *)0x0;
  }
  else {
    local_174[0] = (undefined4 *)*local_16c;
  }
  puVar10 = local_16c;
  if (local_174[0] != local_16c) {
    do {
      FUN_0044c890(local_174[0] + 2);
      iVar3 = FUN_00580ef0();
      if (iVar3 == 0) {
        bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty(local_84);
        if (!bVar2) {
          pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_005815b0(local_1c,local_84);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(param_1 + 8),pbVar4);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_1c);
        }
        pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)(param_1 + 8);
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_006b1e40();
        bVar2 = std::operator==(pbVar4,pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_54);
        if (bVar2) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_164,local_84);
          uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find(local_164,"_",0);
          while (uVar6 != 0xffffffff) {
            uVar6 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find_first_of(local_164,"_",0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            replace(local_164,uVar6,1," ");
            uVar6 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find(local_164,"_",0);
          }
          pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_006b1e40();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator=(pbVar4,pbVar5);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
        }
        iVar3 = **(int **)(param_1 + 0x24);
        puVar7 = std::
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 ::c_str(pbVar4);
        (**(code **)(iVar3 + 0x50))(*(undefined4 *)(param_1 + 4),puVar7);
        uVar9 = *(undefined4 *)(param_1 + 4);
        iVar3 = **(int **)(param_1 + 0x44);
        pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(abStack_a8);
        (**(code **)(iVar3 + 0x54))(uVar9,pcVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_12c,abStack_a0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x28),abStack_12c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c);
        puVar10 = local_16c;
      }
      iVar1 = local_60;
      iVar3 = local_64;
      if (local_64 != 0) {
        for (; iVar3 != iVar1; iVar3 = iVar3 + 0x1c) {
          FUN_0040c8d0(0);
        }
        FUN_0045bb60(local_64);
      }
      local_64 = 0;
      local_60 = 0;
      uStack_5c = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
      local_174[0] = (undefined4 *)*local_174[0];
    } while (local_174[0] != puVar10);
  }
  if (puVar10 == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *puVar10;
  }
  FUN_004536e0(local_174,uVar9,puVar10);
  FUN_0045bb60(local_16c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
  return 1;
}


