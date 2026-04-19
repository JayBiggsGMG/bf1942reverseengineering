// Function: FUN_0069c6a0
// Address: 0069c6a0


void __fastcall FUN_0069c6a0(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [16];
  undefined4 uStack_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_5c;
  char *pcStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00583840();
  pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x69c6c1;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x69c6c9;
  pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar2);
  pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x8d2f00;
  pbStack_5c = local_38;
  pcStack_58 = "%s/%s/%s";
  uStack_60 = 0x69c6de;
  FUN_00580eb0();
  pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1;
  pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70,local_38);
  pcStack_58 = (char *)FUN_00445c40(local_1c);
  pbStack_5c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x69c711;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 != '\0') {
    pbStack_50 = local_1c;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c743;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007d0a10();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c74c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xdc),pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_50 = local_1c;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c765;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c772;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xc));
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91cbcc;
    pcStack_58 = (char *)0x69c795;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c7a2;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2c));
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91cbb0;
    pcStack_58 = (char *)0x69c7c5;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c7d2;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x54));
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91cb94;
    pcStack_58 = (char *)0x69c7f5;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c802;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x7c));
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91cb74;
    pcStack_58 = (char *)0x69c825;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c832;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x9c));
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91cb5c;
    pcStack_58 = (char *)0x69c858;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c865;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91cb38;
    pcStack_58 = (char *)0x69c886;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c893;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91cb18;
    pcStack_58 = (char *)0x69c8b4;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c8c1;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91caf8;
    pcStack_58 = (char *)0x69c8e2;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c8ef;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91cad8;
    pcStack_58 = (char *)0x69c910;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c91d;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91cabc;
    pcStack_58 = (char *)0x69c93e;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c94b;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91ca98;
    pcStack_58 = (char *)0x69c96c;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c979;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91ca74;
    pbStack_54 = local_1c;
    pcStack_58 = (char *)0x69c99a;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c9a7;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xdc));
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91ca54;
    pcStack_58 = (char *)0x69c9c9;
    FUN_00580eb0();
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69c9d6;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_00583870();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  FUN_00583850();
  return;
}


