/*
 * Program: BF1942_r.exe
 * Function: FUN_007b9f10
 * Entry: 007b9f10
 * Naming: address-based
 */


void FUN_007b9f10(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [4];
  undefined4 uStack_98;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [8];
  undefined4 uStack_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_10;
  char local_5;
  
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7b9f2d;
  local_14 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"Custom");
  pbStack_7c = local_68;
  local_10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c);
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7b9f45;
  FUN_00602305();
  iVar2 = FUN_00601cf4();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  if (iVar2 == 0) {
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7b9f76;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_10,"Custom");
  }
  else {
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7b9f8c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"Default")
    ;
    pbStack_7c = local_68;
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7b9f9e;
    FUN_00602305();
    iVar2 = FUN_00601cf4();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    if (iVar2 == 0) {
      pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x7b9fd0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_10,"Default");
    }
  }
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7b9fe5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*(int *)(DAT_00d07898 + 0xc) + 8));
  uStack_98 = 0x7b9ff3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90,local_10);
  FUN_007ba60b();
  uStack_98 = 0x7ba011;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90,local_30);
  FUN_007aa285();
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7ba022;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"Default");
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0xc);
  iVar2 = FUN_00601cf4();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  if (iVar2 == 0) {
    uStack_98 = 0x7ba054;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_90,"Custom");
    FUN_007ba60b();
  }
  FUN_00604db6();
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_9c,"Settings/Profile.con");
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_0047640c(local_68);
  uStack_88 = 0x7ba091;
  local_5 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  if (local_5 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar1)
    ;
    pbStack_80 = local_68;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8caac;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba0ba;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba0c6;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar1)
    ;
    pbStack_80 = local_68;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb9503c;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba0e6;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba0f2;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    thunk_FUN_00604d7c();
  }
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_9c,"Settings/Controls.con");
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_0047640c(local_68);
  uStack_88 = 0x7ba12f;
  local_5 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  if (local_5 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar1)
    ;
    pbStack_80 = local_68;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8caac;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba158;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba164;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba17a;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar1);
    pbStack_84 = local_68;
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb95014;
    uStack_88 = 0x7ba18a;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba196;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba1ac;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar1);
    pbStack_84 = local_68;
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb95014;
    uStack_88 = 0x7ba1b7;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba1c3;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba1d9;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar1);
    pbStack_84 = local_68;
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb95014;
    uStack_88 = 0x7ba1e4;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba1f0;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba206;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar1);
    pbStack_84 = local_68;
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb95014;
    uStack_88 = 0x7ba211;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba21d;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    thunk_FUN_00604d7c();
  }
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_9c,"Settings/Sound.con");
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_0047640c(local_68);
  uStack_88 = 0x7ba25c;
  local_5 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  if (local_5 != '\0') {
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba284;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar1);
    pbStack_84 = local_4c;
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8cae0;
    uStack_88 = 0x7ba293;
    FUN_00601cbf();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar1)
    ;
    pbStack_80 = local_68;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8caac;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba2a9;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba2b5;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              (local_4c);
    pbStack_80 = local_68;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8caa4;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba2d2;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba2de;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    thunk_FUN_00604d7c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_9c,"Settings/Video.con");
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_0047640c(local_68);
  uStack_88 = 0x7ba326;
  local_5 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  if (local_5 != '\0') {
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba349;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar1);
    pbStack_84 = local_4c;
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8cae0;
    uStack_88 = 0x7ba358;
    FUN_00601cbf();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar1)
    ;
    pbStack_80 = local_68;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8caac;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba36e;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba37a;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              (local_4c);
    pbStack_80 = local_68;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8caa4;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba397;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba3a3;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    thunk_FUN_00604d7c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_9c,"Settings/GeneralOptions.con");
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_0047640c(local_68);
  uStack_88 = 0x7ba3eb;
  local_5 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  if (local_5 != '\0') {
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba40e;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar1);
    pbStack_84 = local_4c;
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8cae0;
    uStack_88 = 0x7ba41d;
    FUN_00601cbf();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar1)
    ;
    pbStack_80 = local_68;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8caac;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba433;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba43f;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              (local_4c);
    pbStack_80 = local_68;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8caa4;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba45c;
    FUN_00601cbf();
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba468;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    thunk_FUN_00604d7c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  FUN_007aaa01();
  if (*(int *)(local_14 + 0x60) == -1) {
    *(undefined4 *)(local_14 + 0x60) = *(undefined4 *)(*(int *)(DAT_00d07898 + 0x10) + 0x2c);
  }
  if (*(int *)(local_14 + 0x5c) == -1) {
    *(undefined4 *)(local_14 + 0x5c) = *(undefined4 *)(*(int *)(DAT_00d07898 + 0x10) + 0x24);
  }
  if (*(int *)(local_14 + 100) == -1) {
    *(uint *)(local_14 + 100) = (uint)*(byte *)(*(int *)(DAT_00d07898 + 0x14) + 0x11);
  }
  if (*(int *)(local_14 + 0x68) == -1) {
    *(undefined4 *)(local_14 + 0x68) = *(undefined4 *)(*(int *)(DAT_00d07898 + 0x14) + 0xc);
  }
  FUN_00789fac();
  FUN_0078a786();
  FUN_00786946();
  FUN_007872d5();
  FUN_0079ce3a();
  pcVar4 = "Custom";
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7ba536;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"Custom");
  pbVar1 = local_10;
  iVar2 = FUN_00601cf4();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  if (iVar2 != 0) {
    pcVar4 = "Default";
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7ba567;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"Default")
    ;
    iVar2 = FUN_00601cf4();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    if (iVar2 != 0) goto LAB_007ba5bd;
  }
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7ba590;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,pcVar4);
  pbStack_7c = local_68;
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7ba5a2;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00602305();
  pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7ba5ab;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
LAB_007ba5bd:
  uStack_98 = 0x7ba5d4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90,local_30);
  FUN_007aa285();
  FUN_007ab7f3();
  FUN_0079c074();
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return;
}


