/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047d707
 * Entry: 00408f35
 * Naming: address-based
 */


void thunk_FUN_0047d707(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [4];
  undefined4 uStack_e0;
  char *pcVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char *pcVar9;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_a8 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [36];
  
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_e4,"Settings/maplist.con");
  thunk_FUN_0047640c(abStack_28);
  cVar2 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,"error: couldn\'t open maplist.con for writing\n");
    (**(code **)(*DAT_00c54414 + 0xc))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  else {
    puVar3 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x25c) != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x25c);
    }
    puVar1 = *(undefined4 **)(in_ECX + 0x25c);
    for (; puVar3 != puVar1; puVar3 = (undefined4 *)*puVar3) {
      thunk_FUN_00428eaa();
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    }
    if (param_1 ==
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
      param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                thunk_FUN_0047d62e();
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0,3)
    ;
    pcVar9 = "\n";
    pbVar8 = param_1 + 0x20;
    pcVar7 = " ";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00428eaa();
    pcVar6 = " ";
    uStack_e0 = 0x47d850;
    pbVar5 = std::operator<<(abStack_a8,"game.setCurrentLevel ");
    pbVar5 = std::operator<<(pbVar5,param_1);
    pbVar5 = std::operator<<(pbVar5,pcVar6);
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar7);
    pbVar5 = std::operator<<(pbVar5,pbVar8);
    std::operator<<(pbVar5,pcVar9);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (abStack_b0);
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    thunk_FUN_00604d7c();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_b0);
  }
  FUN_00604dbc();
  return;
}


