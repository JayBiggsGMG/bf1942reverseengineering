/*
 * Program: BF1942_r.exe
 * Function: FUN_00814b3f
 * Entry: 00814b3f
 * Naming: address-based
 */


int FUN_00814b3f(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [36];
  int local_c;
  undefined4 *local_8;
  
  local_c = in_ECX + 4;
  piVar2 = (int *)FUN_00813c3c();
  iVar4 = *piVar2;
  if (iVar4 == 0) {
    puStack_68 = (undefined4 *)0x814b70;
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000004,"default");
    if (bVar1) {
      thunk_FUN_00494ed3();
      puVar3 = (undefined4 *)FUN_007f6940();
      *puVar3 = 0x3f800000;
      thunk_FUN_00494ed3();
      piVar2 = (int *)FUN_007f6854();
      (**(code **)(*DAT_00d349e0 + 8))();
      thunk_FUN_00494ed3();
      iVar4 = FUN_007f6940();
      *piVar2 = iVar4;
      iVar7 = 0;
      iVar4 = (**(code **)(*DAT_00d349e0 + 8))();
      if (0 < iVar4) {
        do {
          *(undefined4 *)(*piVar2 + iVar7 * 4) = 0x3f800000;
          iVar7 = iVar7 + 1;
          iVar4 = (**(code **)(*DAT_00d349e0 + 8))();
        } while (iVar7 < iVar4);
      }
      thunk_FUN_00494ed3();
      puVar5 = (undefined1 *)FUN_00810be3();
      *puVar5 = 1;
      thunk_FUN_00494ed3();
      local_8 = (undefined4 *)FUN_00810c59();
      iVar4 = thunk_FUN_00494e6c();
      if (iVar4 != 0) {
        uStack_6c = 1;
        uStack_70 = 0x814c24;
        puStack_68 = puVar3;
        FUN_0087f101();
      }
      uVar6 = FUN_00810ccf();
      *local_8 = uVar6;
      thunk_FUN_00494ed3();
      puVar3 = (undefined4 *)FUN_007f6940();
      *puVar3 = 0;
      puVar3[1] = 0x3f800000;
      iVar4 = thunk_FUN_00494e6c();
      if (iVar4 != 0) {
        puStack_68 = (undefined4 *)0x1;
        uStack_6c = 0x814c65;
        FUN_0087e39d();
      }
      iVar4 = FUN_00810d45();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_7c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      FUN_00811bef(local_50);
      FUN_00810dbb();
      puStack_68 = (undefined4 *)0x814ca7;
      FUN_008131c8();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return iVar4;
}


