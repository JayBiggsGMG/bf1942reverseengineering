/*
 * Program: BF1942_r.exe
 * Function: FUN_007bf880
 * Entry: 007bf880
 * Naming: address-based
 */


undefined4 FUN_007bf880(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_134 [4];
  undefined4 uStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_128 [4];
  undefined4 uStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_118;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"BFMenu\\LandSeaControls.cpp");
  pbStack_118 = local_40;
  pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7bf8c2;
  iVar2 = FUN_006018db();
  pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7bf8d1;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "saveLandSeaControls");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  pcVar4 = "Default";
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (pbVar3,pcVar4);
  if (iVar2 == 0) {
    uStack_130 = 0x7bf91c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_128,"Custom");
    FUN_00772d70();
  }
  FUN_00604db6();
  pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_134,"Settings/Controls.con");
  pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                thunk_FUN_0047640c(local_24);
  pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7bf95b;
  cVar1 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (cVar1 != '\0') {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_118 = local_24;
    pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7bf990;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_11c = local_24;
    pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0xb95014;
    pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7bf9cd;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_11c = local_24;
    pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0xb95014;
    pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7bfa05;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_11c = local_24;
    pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0xb95014;
    pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7bfa3e;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_11c = local_24;
    pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0xb95014;
    pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7bfa76;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    thunk_FUN_00604d7c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0xb07f74;
    pbStack_120 = local_24;
    pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0xb0c7a8;
    uStack_124 = 0x7bfac4;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_40,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_134,local_40);
    pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  thunk_FUN_0047640c(local_24);
    pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7bfb07;
    cVar1 = FUN_00605358();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if (cVar1 != '\0') {
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfb28;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfb4a;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfb6c;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0xd;
      pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_8;
      uStack_124 = 0x7bfb94;
      FUN_0077622d();
      pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfb9c;
      FUN_0079fc0c();
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfbaa;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfbcc;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfbee;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x18);
      pbStack_11c = local_24;
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0xb95ad8;
      pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfc1b;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      FUN_007bf752();
      pbStack_11c = local_24;
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0xb95ab4;
      pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfc54;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbStack_118 = local_24;
      pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfc7c;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfc9f;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7bfcbf;
      FUN_0077622d();
      FUN_0079ceab();
      thunk_FUN_00604d7c();
      FUN_007bf44f();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  thunk_FUN_00604d7c();
  FUN_00604dbc();
  return 1;
}


