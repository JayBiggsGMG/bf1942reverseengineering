/*
 * Program: BF1942_r.exe
 * Function: FUN_00839d09
 * Entry: 00839d09
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00839d09(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_EDX;
  undefined4 extraout_var;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((_DAT_00d351ec & 1) == 0) {
    _DAT_00d351ec = _DAT_00d351ec | 1;
    _DAT_00d351e8 = 0x759dc150;
  }
  iVar4 = (**(code **)(*param_1 + 0x9c))();
  if (iVar4 == 3) {
    FUN_005687fa();
    iVar4 = FUN_00921ea8();
    iVar4 = iVar4 * 0xc;
    uVar1 = *(undefined4 *)(&DAT_00bfeaac + iVar4);
    uVar2 = *(undefined4 *)(&DAT_00bfeab0 + iVar4);
    uVar3 = *(undefined4 *)(&DAT_00bfeab4 + iVar4);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x9c))();
    if (iVar4 == 2) {
      FUN_005687fa();
      iVar4 = FUN_00921ea8();
      iVar4 = iVar4 * 0xc;
      uVar1 = *(undefined4 *)(&DAT_00bfea40 + iVar4);
      uVar2 = *(undefined4 *)(&DAT_00bfea44 + iVar4);
      uVar3 = *(undefined4 *)(&DAT_00bfea48 + iVar4);
    }
    else {
      iVar4 = (**(code **)(*param_1 + 0x9c))();
      if (iVar4 != 1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AIBot\\BotMain.cpp");
        iVar4 = FUN_006018db(4,local_3c,0x519,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Unknown pose");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        goto LAB_00839e7a;
      }
      FUN_005687fa();
      iVar4 = FUN_00921ea8();
      iVar4 = iVar4 * 0xc;
      uVar1 = *(undefined4 *)(&DAT_00bfe920 + iVar4);
      uVar2 = *(undefined4 *)(&DAT_00bfe924 + iVar4);
      uVar3 = *(undefined4 *)(&DAT_00bfe928 + iVar4);
    }
  }
  *in_EDX = uVar1;
  in_EDX[2] = uVar3;
  in_EDX[1] = uVar2;
LAB_00839e7a:
  (**(code **)(*param_1 + 0x1c))();
  thunk_FUN_0046e39e(in_EDX,extraout_var);
  return;
}


