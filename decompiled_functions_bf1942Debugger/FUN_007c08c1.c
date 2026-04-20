/*
 * Program: BF1942_r.exe
 * Function: FUN_007c08c1
 * Entry: 007c08c1
 * Naming: address-based
 */


undefined4 FUN_007c08c1(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_134 [4];
  undefined4 uStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_128 [8];
  undefined4 uStack_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [35];
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"BFMenu\\InfantryControls.cpp");
  pbStack_118 = local_44;
  pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  uStack_120 = 0x7c0904;
  iVar1 = FUN_006018db();
  pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7c0913;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "defaultInfantryControls");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  *(undefined4 *)(in_ECX + 0x10) = 0xbf800000;
  FUN_00604db6();
  pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_134,"Settings/Controls.con");
  pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                thunk_FUN_0047640c(local_28);
  uStack_120 = 0x7c096f;
  local_5 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  if (local_5 != '\0') {
    pbStack_118 = local_44;
    pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7c0999;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    pbStack_11c = local_44;
    pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0xb95014;
    uStack_120 = 0x7c09c2;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    thunk_FUN_00604d7c();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,pbVar2);
    uStack_130 = 0x7c0a00;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_128,"Default");
    FUN_00772d70();
    FUN_007c0013();
    uStack_130 = 0x7c0a21;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_128,local_28);
    FUN_00772d70();
    FUN_007c0435();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  FUN_00604dbc();
  return 1;
}


