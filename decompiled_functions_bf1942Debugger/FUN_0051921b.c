/*
 * Program: BF1942_r.exe
 * Function: FUN_0051921b
 * Entry: 0051921b
 * Naming: address-based
 */


void FUN_0051921b(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f0 [12];
  undefined4 uStack_1e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e0;
  char *pcStack_1dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d4 [12];
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  undefined **local_c4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((char)in_ECX[0x156] != '\0') {
    FUN_00516126();
  }
  if ((((in_ECX[0xf5] == 0) || (in_ECX[0xf5] == -1)) || (*(char *)((int)in_ECX + 0x55b) != '\0')) &&
     (DAT_00c27a64 == '\0')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\ServerGameLogic.cpp");
    uStack_1c0 = 0x519291;
    iVar1 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "about to restart; sending PREEXIT event to PB");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    DAT_00c27a64 = '\x01';
  }
  if (*(int *)(DAT_00c1c248 + 0x218) != 0) {
    if (0.0 <= (float)in_ECX[0xad]) {
      in_ECX[0xad] = (int)((float)in_ECX[0xad] - param_1);
    }
    else if (((in_ECX[0xf5] < 2) && (in_ECX[0xf5] != -1)) ||
            (*(char *)((int)in_ECX + 0x55b) != '\0')) {
      thunk_FUN_0046dee1();
      iVar1 = thunk_FUN_0047d62e();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar1 + 0x20));
      iVar1 = *in_ECX;
      (**(code **)(iVar1 + 0x120))();
      uStack_1c0 = 5;
      uStack_1c4 = 0x519360;
      FUN_0050cc2a();
      (**(code **)(iVar1 + 0x158))();
      local_c4 = &PTR_LAB_00b33f70;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      if (in_ECX[0x76] != 0) {
        while (in_ECX[0x55] != 0) {
          iVar1 = *(int *)in_ECX[0x54];
          uStack_1c0 = 0x519396;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
          uStack_1c4 = (uint)*(byte *)(iVar1 + 0xc);
          uStack_1c0 = 0x19;
          uStack_1c8 = 0x5193a8;
          FUN_004dff71();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        }
      }
      if (*(char *)(DAT_00c1c248 + 0x524) == '\0') {
        pcStack_1dc = (char *)0x51945a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4,"")
        ;
        pbStack_1e0 = local_b0;
        pcStack_1dc = " +reconnectSlots %d";
        uStack_1e4 = 0x51946e;
        uVar2 = FUN_00601cbf();
        (**(code **)(*in_ECX + 0x120))(local_e0,uVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20," +reconnectPassword ");
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_90,"+hostServer 1");
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_58,pbVar3);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_74,pbVar3);
        std::operator+(abStack_1f0,pbVar3);
        thunk_FUN_0048ca01();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
        pbVar3 = local_b0;
      }
      else {
        pcStack_1dc = (char *)0x5193d8;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4,"")
        ;
        pbStack_1e0 = local_74;
        pcStack_1dc = " +reconnectSlots %d";
        uStack_1e4 = 0x5193ec;
        uVar2 = FUN_00601cbf();
        (**(code **)(*in_ECX + 0x120))(local_58,uVar2);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_90,"+reconnectPassword ");
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_20,pbVar3);
        std::operator+(abStack_1f0,pbVar3);
        thunk_FUN_0048ca01();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        pbVar3 = local_74;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    else {
      (**(code **)(in_ECX[0x51] + 0x160))();
      in_ECX[0xf5] = in_ECX[0xf5] + -1;
    }
  }
  return;
}


