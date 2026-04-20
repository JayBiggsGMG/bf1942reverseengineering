/*
 * Program: BF1942_r.exe
 * Function: FUN_007c11b2
 * Entry: 007c11b2
 * Naming: address-based
 */


undefined4 FUN_007c11b2(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [4];
  undefined4 uStack_150;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [4];
  undefined4 uStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_13c;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [31];
  char local_9;
  undefined1 local_8 [4];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"BFMenu\\AirControls.cpp");
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7c11f4;
  iVar2 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "saveAirControls");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  pcVar5 = "Default";
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (pbVar3,pcVar5);
  if (iVar2 == 0) {
    uStack_150 = 0x7c1250;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_148,"Custom");
    FUN_00772d70();
  }
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_154,"Settings/Controls.con");
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                thunk_FUN_0047640c(local_28);
  pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7c128f;
  local_9 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  if (local_9 != '\0') {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7c12c7;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_13c = local_28;
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7c1304;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_13c = local_28;
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7c133c;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_13c = local_28;
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7c1374;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_13c = local_28;
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7c13ac;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    thunk_FUN_00604d7c();
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00772f4d();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_140 = local_44;
    pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0xb0c7a8;
    uStack_144 = 0x7c13f5;
    FUN_00601cbf();
    uStack_150 = 0x7c1403;
    uStack_144 = extraout_ECX;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_148,local_44);
    uStack_150 = 0x7c1412;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_0047640c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_44,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbStack_13c = local_44;
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7c1437;
    cVar1 = FUN_00605358();
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,"BFMenu\\AirControls.cpp");
      pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7c1471;
      iVar2 = FUN_006018db();
      pbVar3 = local_44;
      pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7c1480;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Opening: ");
      std::operator<<(pbVar4,pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_8;
      uStack_144 = 0x7c1521;
      FUN_0077622d();
      pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7c1529;
      FUN_0079fc0c();
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x18);
      pbStack_13c = local_28;
      pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7c15a8;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_007c0c7d();
      pbStack_13c = local_28;
      pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7c15e1;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7c1609;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_0077622d();
      FUN_0079ceab();
      thunk_FUN_00604d7c();
      FUN_007c108e();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  FUN_00604dbc();
  return 1;
}


