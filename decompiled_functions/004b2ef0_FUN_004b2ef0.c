// Function: FUN_004b2ef0
// Address: 004b2ef0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b2ef0(int *param_1,float param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_130 [12];
  undefined4 uStack_124;
  undefined ***pppuStack_120;
  char *pcStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_114 [12];
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  char local_e4 [4];
  char local_e0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [4];
  undefined **appuStack_b0 [6];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [4];
  undefined1 auStack_94 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [8];
  undefined **appuStack_5c [13];
  undefined1 auStack_28 [40];
  
  if ((char)param_1[0x156] != '\0') {
    FUN_004afcc0();
  }
  if ((((param_1[0xf5] == 0) || (param_1[0xf5] == -1)) || (*(char *)((int)param_1 + 0x55b) != '\0'))
     && (DAT_0097cbf4 == '\0')) {
    local_e4[0] = s_PREEXIT_008dc010[0];
    local_e4[1] = s_PREEXIT_008dc010[1];
    local_e4[2] = s_PREEXIT_008dc010[2];
    local_e4[3] = s_PREEXIT_008dc010[3];
    pcVar2 = local_e4;
    local_e0[0] = s_PREEXIT_008dc010[4];
    local_e0[1] = s_PREEXIT_008dc010[5];
    local_e0[2] = s_PREEXIT_008dc010[6];
    local_e0[3] = s_PREEXIT_008dc010[7];
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uStack_100 = 0x4b2f5e;
    FUN_0045b990();
    DAT_0097cbf4 = '\x01';
  }
  if (*(int *)(DAT_00971eac + 0x218) != 0) {
    if ((float)param_1[0xad] < _DAT_008c41ac) {
      if (((1 < param_1[0xf5]) || (param_1[0xf5] == -1)) &&
         (*(char *)((int)param_1 + 0x55b) == '\0')) {
        (**(code **)(param_1[0x51] + 0x160))();
        param_1[0xf5] = param_1[0xf5] + -1;
        return;
      }
      FUN_0040ae10(DAT_00971eac + 0x508);
      FUN_00451310();
      iVar3 = FUN_004498b0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar3 + 0x20));
      iVar3 = *param_1;
      (**(code **)(iVar3 + 0x120))();
      uStack_100 = 5;
      uStack_104 = 0x4b3031;
      FUN_004a81e0();
      (**(code **)(iVar3 + 0x158))();
      appuStack_5c[0] = &PTR_LAB_008d8450;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff18);
      if (param_1[0x76] != 0) {
        iVar3 = param_1[0x55];
        while (iVar3 != 0) {
          iVar3 = *(int *)param_1[0x54];
          uStack_100 = 0x4b307a;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff18,"");
          uStack_104 = (uint)*(byte *)(iVar3 + 0xc);
          uStack_100 = 0x19;
          uStack_108 = 0x4b308d;
          FUN_0048b7e0();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff18);
          iVar3 = param_1[0x55];
        }
      }
      if (*(char *)(DAT_00971eac + 0x524) == '\0') {
        pcStack_11c = (char *)0x4b3153;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114,"")
        ;
        pppuStack_120 = appuStack_5c;
        pcStack_11c = " +reconnectSlots %d";
        uStack_124 = 0x4b316c;
        uVar4 = FUN_00580eb0();
        (**(code **)(*param_1 + 0x120))(auStack_28,uVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff14," +reconnectPassword ");
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (abStack_d0,"+hostServer 1");
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(abStack_98,pbVar5);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(abStack_b4,pbVar5);
        std::operator+(abStack_130,pbVar5);
        FUN_00454dd0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff14);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_108);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_124);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
        pbVar5 = abStack_98;
      }
      else {
        pcStack_11c = (char *)0x4b30c5;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114,"")
        ;
        pppuStack_120 = appuStack_b0;
        pcStack_11c = " +reconnectSlots %d";
        uStack_124 = 0x4b30db;
        uVar4 = FUN_00580eb0();
        (**(code **)(*param_1 + 0x120))(auStack_94,uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (abStack_d0,"+reconnectPassword ");
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0xffffff14,pbVar5);
        std::operator+(abStack_130,pbVar5);
        FUN_00454dd0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_124);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_108);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff14;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
      return;
    }
    param_1[0xad] = (int)((float)param_1[0xad] - param_2);
  }
  return;
}


