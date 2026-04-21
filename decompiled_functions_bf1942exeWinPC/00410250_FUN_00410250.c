// Function: FUN_00410250
// Address: 00410250


void __fastcall
FUN_00410250(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puStack_2cc;
  undefined4 *puStack_2c8;
  undefined1 auStack_2c4 [4];
  undefined1 auStack_2c0 [4];
  int iStack_2bc;
  undefined4 auStack_2b8 [7];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_29c [28];
  undefined4 uStack_280;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_27c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_26c [12];
  undefined4 uStack_260;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_25c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_250 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_244 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_228 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_218 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_208 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f0 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_198 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_17c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d4 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [44];
  
  uVar10 = 0;
  (**(code **)(*DAT_009a2380 + 100))(1);
  if (DAT_0095f8d4 != (int *)0x0) {
    (**(code **)(*DAT_0095f8d4 + 0xb0))();
  }
  iStack_2bc = FUN_0045baf0(0x48);
  if (iStack_2bc != 0) {
    *(int *)iStack_2bc = iStack_2bc;
  }
  if ((int *)(iStack_2bc + 4) != (int *)0x0) {
    *(int *)(iStack_2bc + 4) = iStack_2bc;
  }
  puVar11 = auStack_2c0;
  auStack_2b8[0] = 0;
  (**(code **)(*DAT_009a2380 + 0x28))(param_1,1);
  puVar12 = (undefined4 *)CONCAT31((int3)((uint)uVar10 >> 8),(char)((uint)puVar11 >> 0x18));
  puVar5 = (undefined4 *)FUN_0045baf0(0x30);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
  }
  if (puVar5 + 1 != (undefined4 *)0x0) {
    puVar5[1] = 0;
  }
  if (puVar5 + 2 != (undefined4 *)0x0) {
    puVar5[2] = 0;
  }
  *(undefined1 *)(puVar5 + 0xb) = 1;
  *(undefined1 *)((int)puVar5 + 0x2d) = 0;
  *(undefined1 *)((int)puVar5 + 0x2d) = 1;
  puVar5[1] = puVar5;
  *puVar5 = puVar5;
  puVar5[2] = puVar5;
  if (puStack_2c8 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*puStack_2c8;
  }
  for (; puVar6 != puStack_2c8; puVar6 = (undefined4 *)*puVar6) {
    if (puVar6[10] != 0) {
      pcVar2 = ".con";
      do {
        pcVar8 = pcVar2;
        pcVar2 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar6 + 2),".con",0,(uint)(pcVar8 + -0x8c554c));
      if (uVar7 != *(uint *)npos_exref) {
        FUN_005810a0();
        if ((char)((uint)puVar11 >> 0x18) == '\0') {
          pcVar2 = "/ai/";
          do {
            pcVar8 = pcVar2;
            pcVar2 = pcVar8 + 1;
          } while (*pcVar8 != '\0');
          uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)auStack_2b8,"/ai/",0,(uint)(pcVar8 + -0x8c5544));
          if (uVar7 == *(uint *)npos_exref) {
            pcVar2 = "\\ai\\";
            do {
              pcVar8 = pcVar2;
              pcVar2 = pcVar8 + 1;
            } while (*pcVar8 != '\0');
            uVar7 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)auStack_2b8,"\\ai\\",0,(uint)(pcVar8 + -0x8c553c));
            if (uVar7 == *(uint *)npos_exref) goto LAB_004103cf;
          }
        }
        else {
LAB_004103cf:
          std::operator+(abStack_25c,param_1);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_29c,abStack_25c);
          uStack_280 = 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_25c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_27c,abStack_29c);
          uStack_260 = uStack_280;
          FUN_0040e780(auStack_2c0,abStack_27c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_27c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_29c)
          ;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   auStack_2b8);
      }
    }
  }
  puVar6 = (undefined4 *)*puVar5;
  do {
    if (puVar6 == puVar5) {
      (**(code **)(*DAT_009a2380 + 100))(0);
      FUN_0040f4b0(auStack_2c4,*puVar12,puVar12);
      FUN_0045bb60(puVar12);
      if (puStack_2cc == (undefined4 *)0x0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *puStack_2cc;
      }
      FUN_00478870(auStack_2c4,uVar10,puStack_2cc);
      FUN_0045bb60(puStack_2cc);
      return;
    }
    pcVar2 = "/ai/";
    do {
      pcVar8 = pcVar2;
      pcVar2 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (puVar6 + 3);
    uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (pbVar9,"/ai/",0,(uint)(pcVar8 + -0x8c5544));
    if (uVar7 == *(uint *)npos_exref) {
      pcVar2 = "\\ai\\";
      do {
        pcVar8 = pcVar2;
        pcVar2 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(pbVar9,"\\ai\\",0,(uint)(pcVar8 + -0x8c553c));
      if (uVar7 != *(uint *)npos_exref) goto LAB_00410615;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_208,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_198,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 auStack_2b8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_25c,"");
      (**(code **)(*DAT_009a9420 + 0x20))
                (pbVar9,abStack_25c,auStack_2b8,abStack_198,abStack_64,abStack_2c,abStack_208,
                 abStack_48,abStack_1d0,&DAT_009a9428);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_25c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 auStack_2b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_198);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_208);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
      pbVar9 = abStack_1d0;
LAB_004108c9:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar9);
    }
    else {
LAB_00410615:
      cVar4 = (**(code **)(*DAT_009a9420 + 0x9c))();
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_29c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_27c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4,"")
        ;
        (**(code **)(*DAT_009a9420 + 0x20))
                  (pbVar9,abStack_1b4,abStack_17c,abStack_144,abStack_10c,abStack_d4,abStack_9c,
                   abStack_27c,abStack_29c,&DAT_009a9428);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_27c);
        pbVar9 = abStack_29c;
        goto LAB_004108c9;
      }
      (**(code **)(*DAT_009a9420 + 0x98))(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_228,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_164,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_244,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4,"");
      (**(code **)(*DAT_009a9420 + 0x20))
                (pbVar9,abStack_f4,abStack_244,abStack_84,abStack_164,abStack_bc,abStack_12c,
                 abStack_228,abStack_1f0,&DAT_009a9428);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_26c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_250);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_218);
      (**(code **)(*DAT_009a9420 + 0x98))(1);
    }
    if (*(char *)((int)puVar6 + 0x2d) == '\0') {
      puVar1 = (undefined4 *)puVar6[2];
      if (*(char *)((int)puVar1 + 0x2d) == '\0') {
        cVar4 = *(char *)((int)*puVar1 + 0x2d);
        puVar6 = puVar1;
        puVar1 = (undefined4 *)*puVar1;
        while (cVar4 == '\0') {
          cVar4 = *(char *)((int)*puVar1 + 0x2d);
          puVar6 = puVar1;
          puVar1 = (undefined4 *)*puVar1;
        }
      }
      else {
        cVar4 = *(char *)((int)puVar6[1] + 0x2d);
        puVar3 = (undefined4 *)puVar6[1];
        puVar1 = puVar6;
        while ((puVar6 = puVar3, cVar4 == '\0' && (puVar1 == (undefined4 *)puVar6[2]))) {
          cVar4 = *(char *)((int)puVar6[1] + 0x2d);
          puVar3 = (undefined4 *)puVar6[1];
          puVar1 = puVar6;
        }
      }
    }
  } while( true );
}


