/*
 * Program: BF1942_r.exe
 * Function: FUN_005c1fc9
 * Entry: 005c1fc9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c1fc9(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [32];
  int *local_c;
  int *local_8;
  
  if (in_ECX != (int *)0x0) {
    local_c = in_ECX;
    if ((_DAT_00c4c6f4 & 1) == 0) {
      _DAT_00c4c6f4 = _DAT_00c4c6f4 | 1;
      DAT_00c4c6ec = (int *)FUN_0050e34c();
      DAT_00c4c6f0 = 0;
      _atexit((_func_4879 *)&LAB_00aeb1ea);
    }
    FUN_0050f612();
    local_8 = (int *)thunk_FUN_00420276();
    FUN_0050f6c0(DAT_00c4c6ec,&local_8);
    piVar1 = (int *)thunk_FUN_00420276();
    iVar2 = (**(code **)(*piVar1 + 0x78))();
    iVar3 = (**(code **)(*in_ECX + 0x78))();
    if (iVar3 != iVar2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"c:\\sandbox\\bf1942-head\\worldobjtemplbf\\PlayerControlObjectUtils.h");
      iVar2 = FUN_006018db(4,local_2c,0xd5,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40)," fel");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    if (((int *)in_ECX[0x13] != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(), iVar2 == 0x949d)) {
      FUN_004e1030(&local_c);
    }
    while (DAT_00c4c6f0 != 0) {
      iVar2 = 0;
      if (DAT_00c4c6ec != (int *)0x0) {
        iVar2 = *DAT_00c4c6ec;
      }
      piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 8) + 0x78))();
      local_8 = piVar1;
      FUN_0056e110();
      while (piVar1 != (int *)0x0) {
        if (((int *)piVar1[0x13] != (int *)0x0) &&
           (iVar2 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), iVar2 == 0x949d)) {
          local_c = piVar1;
          FUN_004e1030(&local_c);
        }
        FUN_0050f6c0(DAT_00c4c6ec,&local_8);
        piVar1 = (int *)thunk_FUN_0042029c();
        local_8 = piVar1;
      }
    }
  }
  return;
}


