// Function: FUN_004499b0
// Address: 004499b0


void __thiscall
FUN_004499b0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [4];
  undefined4 uStack_dc;
  char *pcVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_e0,"Settings/maplist.con");
  FUN_00445c40(local_a4);
  cVar2 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_a4,"error: couldn\'t open maplist.con for writing\n");
    (**(code **)(*DAT_009a9420 + 0xc))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  }
  else {
    if (*(undefined4 **)(param_1 + 0x25c) == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)**(undefined4 **)(param_1 + 0x25c);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x25c);
    for (; puVar5 != puVar1; puVar5 = (undefined4 *)*puVar5) {
      FUN_0040c920();
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    }
    if (param_2 ==
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
      param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_004498b0();
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
    pcVar9 = "\n";
    pbVar8 = param_2 + 0x20;
    pcVar7 = " ";
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0040c920();
    pcVar6 = " ";
    uStack_dc = 0x449b0d;
    pbVar4 = std::operator<<(local_80,"game.setCurrentLevel ");
    pbVar4 = std::operator<<(pbVar4,param_2);
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    pbVar4 = std::operator<<(pbVar4,pbVar3);
    pbVar4 = std::operator<<(pbVar4,pcVar7);
    pbVar4 = std::operator<<(pbVar4,pbVar8);
    std::operator<<(pbVar4,pcVar9);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_88);
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    FUN_00583870();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  FUN_00583850();
  return;
}


