/*
 * Program: BF1942_r.exe
 * Function: FUN_007c167b
 * Entry: 007c167b
 * Naming: address-based
 */


undefined4 FUN_007c167b(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [4];
  undefined4 uStack_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [8];
  undefined4 uStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_138;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_5c,"BFMenu\\AirControls.cpp");
  pbStack_134 = local_5c;
  pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  uStack_13c = 0x7c16c0;
  iVar2 = FUN_006018db();
  pbStack_134 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7c16cf;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "defaultAirControls");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  *(undefined4 *)(in_ECX + 0x10) = 0xbf800000;
  FUN_00604db6();
  pbStack_134 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_150,"Settings/Controls.con");
  pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                thunk_FUN_0047640c(local_24);
  uStack_13c = 0x7c1729;
  cVar1 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (cVar1 != '\0') {
    pbStack_134 = local_24;
    pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7c1756;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbStack_138 = local_24;
    pbStack_134 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0xb95014;
    uStack_13c = 0x7c177f;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    thunk_FUN_00604d7c();
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,pbVar3);
    uStack_14c = 0x7c17bd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_144,"Default");
    FUN_00772d70();
    FUN_007c108e();
    uStack_14c = 0x7c17de;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_144,local_40);
    FUN_00772d70();
    FUN_007c11b2();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  FUN_00604dbc();
  return 1;
}


