/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048a0a4
 * Entry: 00405f92
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
thunk_FUN_0048a0a4(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [12];
  undefined4 uStack_78;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&param_2,"multiMod");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,"Menu/serverInfo/menu_icon_maps_16x16.dds");
    goto LAB_0048a276;
  }
  if ((_DAT_00c1dbc4 & 1) == 0) {
    _DAT_00c1dbc4 = _DAT_00c1dbc4 | 1;
    DAT_00c1dbb4 = param_1._3_1_;
    thunk_FUN_0047eb3a();
    _atexit((_func_4879 *)&LAB_00ae8716);
  }
  piVar3 = (int *)thunk_FUN_0047e293();
  if (*piVar3 != DAT_00c1dbb8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(*piVar3 + 0x28));
    goto LAB_0048a276;
  }
  uStack_78 = 0x48a14c;
  FUN_00601cbf();
  uStack_78 = 0x48a16a;
  FUN_00601cbf();
  cVar2 = (**(code **)(*DAT_00c4d2a0 + 0x10))();
  if ((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_00c4d2a0 + 0x10))(), cVar2 == '\0')) {
    if (in_stack_0000001c == 0) {
LAB_0048a229:
      pcVar5 = "";
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_5c,"(NONE)");
      iVar4 = FUN_00601cf4();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
      if (iVar4 == 0) goto LAB_0048a229;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_5c,"BF1942");
      iVar4 = FUN_00601cf4();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
      if (iVar4 == 0) goto LAB_0048a229;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_84,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &param_2);
      cVar2 = thunk_FUN_00482af6();
      if (cVar2 != '\0') goto LAB_0048a229;
      pcVar5 = "Menu/serverInfo/unknown_game.tga";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c,pcVar5);
  }
  else {
    uStack_78 = 0x48a1aa;
    std::operator+((char *)abStack_5c,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   "../../");
  }
  pbVar6 = abStack_5c;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         thunk_FUN_00481f30();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,pbVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,abStack_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
LAB_0048a276:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_2);
  return param_1;
}


