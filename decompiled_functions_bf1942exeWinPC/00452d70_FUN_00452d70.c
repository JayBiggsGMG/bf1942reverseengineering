// Function: FUN_00452d70
// Address: 00452d70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00452d70(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [12];
  undefined4 uStack_74;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&param_2,"multiMod");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,"Menu/serverInfo/menu_icon_maps_16x16.dds");
    goto LAB_00453040;
  }
  if ((DAT_009733ac & 1) == 0) {
    DAT_009733ac = DAT_009733ac | 1;
    DAT_009733a0 = param_1._0_1_;
    DAT_009733a4 = (undefined4 *)FUN_0045baf0();
    if (DAT_009733a4 != (undefined4 *)0x0) {
      *DAT_009733a4 = 0;
    }
    if (DAT_009733a4 + 1 != (undefined4 *)0x0) {
      DAT_009733a4[1] = 0;
    }
    if (DAT_009733a4 + 2 != (undefined4 *)0x0) {
      DAT_009733a4[2] = 0;
    }
    *(undefined1 *)(DAT_009733a4 + 0x11) = 1;
    *(undefined1 *)((int)DAT_009733a4 + 0x45) = 0;
    *(undefined1 *)((int)DAT_009733a4 + 0x45) = 1;
    DAT_009733a4[1] = DAT_009733a4;
    *DAT_009733a4 = DAT_009733a4;
    DAT_009733a4[2] = DAT_009733a4;
    _DAT_009733a8 = 0;
    _atexit((_func_4879 *)&LAB_008b3e10);
  }
  piVar3 = (int *)FUN_004714b0();
  if ((undefined4 *)*piVar3 != DAT_009733a4) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)((undefined4 *)*piVar3 + 10));
    goto LAB_00453040;
  }
  uStack_74 = 0x452e93;
  FUN_00580eb0();
  uStack_74 = 0x452eb9;
  FUN_00580eb0();
  cVar2 = (**(code **)(*DAT_009a2380 + 0x10))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*DAT_009a2380 + 0x10))();
    if (cVar2 == '\0') {
      if (in_stack_0000001c == 0) {
LAB_00452fe6:
        pcVar6 = "";
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1c,"(NONE)");
        iVar5 = FUN_00580ef0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
        if (iVar5 == 0) goto LAB_00452fe6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1c,"BF1942");
        iVar5 = FUN_00580ef0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
        if (iVar5 == 0) goto LAB_00452fe6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_80,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &param_2);
        cVar2 = FUN_0044cba0();
        if (cVar2 != '\0') goto LAB_00452fe6;
        pcVar6 = "Menu/serverInfo/unknown_game.tga";
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,pcVar6);
      pbVar7 = abStack_1c;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0044c3c0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (pbVar4,pbVar7);
    }
    else {
      uStack_74 = 0x452f35;
      std::operator+((char *)abStack_1c,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )"../../");
      pbVar7 = abStack_1c;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0044c3c0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (pbVar4,pbVar7);
    }
  }
  else {
    uStack_74 = 0x452ee4;
    std::operator+((char *)abStack_1c,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   "../../");
    pbVar7 = abStack_1c;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0044c3c0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar4,pbVar7);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
LAB_00453040:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_2);
  return param_1;
}


