/*
 * Program: BF1942_r.exe
 * Function: FUN_007bd1e9
 * Entry: 007bd1e9
 * Naming: address-based
 */


undefined4 FUN_007bd1e9(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 local_1c4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [56];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [56];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [48];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_b4 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [32];
  undefined4 *local_24;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  char local_5;
  
  FUN_008e8c9b();
  local_18 = 0;
  FUN_004ea6d3();
  thunk_FUN_00417eca();
  if (local_24 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_10 = (undefined4 *)*local_24;
  }
  if (local_10 != local_24) {
    do {
      thunk_FUN_0048277b();
      bVar1 = std::operator==(local_7c,local_1a8);
      if (bVar1) {
        local_c = 0x3f2dfa44;
        local_14 = 0x3f35fd8b;
        local_1c = 0x3f04fdf4;
      }
      else {
        local_1c = 0x3f4ccccd;
        local_14 = 0x3f4ccccd;
        local_c = 0x3f4ccccd;
      }
      local_1c4 = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1e0,local_170);
      uStack_1c8 = FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
      uStack_1cc = 0;
      uStack_1d0 = 0x7bd2e8;
      FUN_008e8728();
      FUN_0060237b();
      while (uVar2 = std::
                     basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     ::find(local_60,(ushort *)&DAT_00b8aaa0,0), uVar2 != 0xffffffff) {
        uVar2 = std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::find_first_of(local_60,(ushort *)&DAT_00b8aaa0,0);
        local_1c4 = 0x7bd31c;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::replace(local_60,uVar2,1,(ushort *)&DAT_00b0c958);
      }
      local_1c4 = local_c;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)abStack_1e0,local_60);
      FUN_008e87c8(1);
      local_1c4 = local_c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1e0,local_154);
      FUN_008e8665(2);
      local_1c4 = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1e0,local_1a8);
      FUN_008e8665(4);
      iVar3 = FUN_00601cf4();
      if (iVar3 == 0) {
        bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty(local_11c);
        if (!bVar1) {
          pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_0060237b();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(in_ECX + 8),pbVar4);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_ec);
        }
        pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_007885bd();
        local_5 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                   *)(in_ECX + 8),pbVar4);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_98);
        if (local_5 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,local_11c);
          while (uVar2 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::find(local_44,"_",0), uVar2 != 0xffffffff) {
            uVar2 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find_first_of(local_44,"_",0);
            local_1c4 = 0x7bd476;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            replace(local_44,uVar2,1," ");
          }
          pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_007885bd();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(in_ECX + 8),pbVar4);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_b4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
        iVar3 = **(int **)(in_ECX + 0x24);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 8));
        (**(code **)(iVar3 + 0x50))();
        local_1c4 = *(undefined4 *)(in_ECX + 0x44);
        uStack_1c8 = 0x7bd4db;
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_0077314d();
        local_1c4 = 0x7bd4e5;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x28),pbVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
        local_1c4 = 0x7bd4f9;
        (**(code **)(**(int **)(in_ECX + 0x48) + 0x70))();
        FUN_007bd03b();
      }
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_60);
      thunk_FUN_00482814();
      local_10 = (undefined4 *)*local_10;
      local_18 = local_18 + 1;
    } while (local_10 != local_24);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  thunk_FUN_0048a981();
  return 1;
}


