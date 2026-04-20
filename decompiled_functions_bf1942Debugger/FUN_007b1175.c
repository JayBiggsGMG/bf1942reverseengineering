/*
 * Program: BF1942_r.exe
 * Function: FUN_007b1175
 * Entry: 007b1175
 * Naming: address-based
 */


undefined4 FUN_007b1175(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  bool bVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [12];
  undefined4 uStack_138;
  undefined4 uStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  int *local_10;
  int local_c;
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"BFMenu\\SkirmishMenu.cpp");
  iVar1 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "initSkirmish");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  FUN_007b2020();
  FUN_008e8c9b();
  local_14 = 0;
  local_c = 0;
  if ((undefined4 *)DAT_00d16f88[3] == (undefined4 *)0x0) {
    local_10 = (int *)0x0;
  }
  else {
    local_10 = *(int **)DAT_00d16f88[3];
  }
  bVar4 = local_10 == (int *)DAT_00d16f88[3];
  piVar2 = DAT_00d16f88;
  while (!bVar4) {
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_10[2];
    if ((pbVar5[0x70] !=
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0) ||
       (pbVar5[0x71] !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0)) {
      if (piVar2[1] == 0) {
        piVar2[1] = (int)pbVar5;
        piVar2 = DAT_00d16f88;
      }
      if ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)piVar2[1]
          == pbVar5) {
        local_14 = local_c;
      }
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007958e0();
      local_5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty(this);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      if (local_5 == '\0') {
        FUN_007958e0(abStack_144);
        FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
        uStack_134 = 0x7b12f1;
        FUN_008e8728();
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144,"")
        ;
        FUN_008e8665(0);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,pbVar5);
      FUN_0060237b(abStack_144,local_30);
      FUN_008e87c8(1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_144,pbVar5);
      FUN_008e8665(3);
      local_c = local_c + 1;
      piVar2 = DAT_00d16f88;
    }
    local_10 = (int *)*local_10;
    bVar4 = local_10 == (int *)piVar2[3];
  }
  if (piVar2[1] != 0) {
    *piVar2 = piVar2[1];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(DAT_00d16f88[1] + 0x54));
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar5,local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    iVar1 = **(int **)(in_ECX + 0x28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar5)
    ;
    (**(code **)(iVar1 + 0x54))();
    (**(code **)(**(int **)(in_ECX + 0x84) + 0x70))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"BFMenu\\SkirmishMenu.cpp");
    uStack_134 = 0;
    uStack_138 = 0x7b141c;
    iVar1 = FUN_006018db();
    uStack_134 = 0x7b142c;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "m_skirmishMap: ");
    std::operator<<(pbVar3,pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  return 1;
}


