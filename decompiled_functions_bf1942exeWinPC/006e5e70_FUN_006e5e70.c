// Function: FUN_006e5e70
// Address: 006e5e70


undefined4 __fastcall FUN_006e5e70(int param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  undefined4 *puVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_188 [8];
  undefined4 uStack_180;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_178 [12];
  undefined4 uStack_16c;
  undefined1 *puStack_168;
  undefined4 *puStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [4];
  int *local_128;
  undefined4 local_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110 [28];
  char cStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [12];
  char local_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [40];
  
  FUN_007d4e50();
  piVar3 = (int *)FUN_0045baf0();
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)piVar3;
  }
  if (piVar3 + 1 != (int *)0x0) {
    piVar3[1] = (int)piVar3;
  }
  local_124 = 0;
  local_128 = piVar3;
  FUN_00445e10();
  piVar4 = (int *)FUN_0045baf0();
  if (piVar4 != (int *)0x0) {
    *piVar4 = (int)piVar4;
  }
  if (piVar4 + 1 != (int *)0x0) {
    piVar4[1] = (int)piVar4;
  }
  iVar5 = *DAT_009a2380;
  puStack_168 = (undefined1 *)0x6e5f05;
  std::operator+(local_c4,local_54);
  (**(code **)(iVar5 + 0x28))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
  if (puStack_140 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)*puStack_140;
  }
  do {
    if (puVar8 == puStack_140) {
      *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      *(undefined4 *)(param_1 + 100) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
      puStack_168 = &stack0xfffffeb4;
      uStack_16c = 0x6e6228;
      FUN_00478870();
      FUN_0045bb60();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      puStack_168 = &stack0xfffffeb4;
      uStack_16c = 0x6e6264;
      FUN_00478870();
      FUN_0045bb60();
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_110,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar8 + 2));
    uStack_f0 = puVar8[10];
    uStack_e8 = puVar8[0xc];
    cStack_f4 = *(char *)(puVar8 + 9);
    uStack_e4 = puVar8[0xd];
    uStack_e0 = puVar8[0xe];
    uStack_dc = puVar8[0xf];
    uStack_d8 = puVar8[0x10];
    uStack_d4 = puVar8[0x11];
    if (cStack_f4 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_12c,abStack_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_98,"Custom");
      iVar5 = FUN_00580ef0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
      if (iVar5 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_7c,"Custom");
        puStack_168 = (undefined1 *)0x6e6015;
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00581520();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (abStack_12c,pbVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_d0,"Default");
        iVar5 = FUN_00580ef0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
        if (iVar5 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c)
          ;
          goto LAB_006e61d4;
        }
      }
      uStack_180 = 0x6e604a;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_178,abStack_110);
      uStack_180 = 0x6e6059;
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_006e4e00();
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_b4,pcVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      puStack_168 = (undefined1 *)0x3f800000;
      uStack_16c = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_188,abStack_b4);
      FUN_007d4730(0);
      puStack_168 = (undefined1 *)0x3f800000;
      uStack_16c = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_188,abStack_12c);
      FUN_007d4730(1);
      if (piVar3 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar3;
      }
      iVar1 = *(int *)(iVar5 + 4);
      piVar3 = (int *)FUN_0045baf0();
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar5;
        piVar3[1] = iVar1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar3 + 2),abStack_12c);
      }
      FUN_00411890();
      *(int **)(iVar5 + 4) = piVar3;
      *(int **)piVar3[1] = piVar3;
      puStack_168 = (undefined1 *)0x6e6182;
      bVar2 = std::operator==(abStack_110,
                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(param_1 + 0xc));
      if (bVar2) {
        (**(code **)(**(int **)(param_1 + 0x58) + 0x70))();
        uStack_180 = 0x6e61b2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_178,abStack_b4);
        FUN_006d5340();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c);
      piVar3 = piVar4;
    }
LAB_006e61d4:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
    puVar8 = (undefined4 *)*puVar8;
  } while( true );
}


