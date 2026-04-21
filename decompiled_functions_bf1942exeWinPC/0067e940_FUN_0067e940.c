// Function: FUN_0067e940
// Address: 0067e940


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067e940(char *param_1)

{
  bool bVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  uint uVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ushort *puVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar19;
  uint uVar20;
  ushort *puVar21;
  byte *pbVar22;
  uint unaff_EBX;
  undefined2 *puVar23;
  int *piVar24;
  ushort *puVar25;
  int *piVar26;
  undefined2 uVar27;
  int *piVar28;
  int *piVar29;
  int *piVar30;
  int iStack_1f8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f4 [4];
  ushort *puStack_1f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e4 [4];
  undefined4 uStack_1e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1dc [4];
  ushort *puStack_1d8;
  undefined4 uStack_1d4;
  undefined2 *puStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  byte *pbStack_1c4;
  undefined4 uStack_1c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1bc [4];
  uint uStack_1b8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a4 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_188 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_184 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_17c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_16c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_158 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_13c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [224];
  char *pcStack_40;
  int iStack_30;
  float fStack_28;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168,param_1);
  uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (local_168,"/",*(uint *)npos_exref);
  if (uVar7 == *(uint *)npos_exref) {
    uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (local_168,"\\",*(uint *)npos_exref);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (local_168,(uint)local_184,uVar7 + 1);
  pcVar8 = (char *)std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::substr(local_168,(uint)local_130,0);
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_14c,pcVar8);
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_1bc,pbVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_168,pbVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1bc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_184);
  iVar11 = *DAT_009a99d8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c,"_lgt.tga")
  ;
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_1bc,
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&DAT_0097321c);
  std::operator+(local_184,pbVar9);
  piVar10 = (int *)(**(code **)(iVar11 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_188);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_1c0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150);
  if ((piVar10 != (int *)0x0) && (iVar11 = (**(code **)(*piVar10 + 0x10))(), iVar11 == 10)) {
    uVar12 = (**(code **)(*piVar10 + 0x18))();
    uStack_1e0 = uVar12;
    uVar13 = (**(code **)(*piVar10 + 0x1c))();
    FUN_0045bb60(piVar10);
    piVar10 = DAT_00903ab0;
    piVar29 = (int *)0x0;
    puVar14 = (ushort *)(**(code **)(*DAT_009a4f50 + 0x28))(DAT_00903b3c);
    puStack_1d8 = puVar14;
    (**(code **)(*(int *)puVar14 + 0x3c))(uVar12,uVar13,1,10);
    iVar11 = *DAT_009a99d8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_16c,"_lgt.tga");
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_1dc,
                            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&DAT_0097321c);
    uVar7 = std::operator+(abStack_1a4,pbVar9);
    cVar3 = (**(code **)(iVar11 + 0xc))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174);
    piVar24 = (int *)0x0;
    piVar28 = (int *)0x0;
    if (cVar3 != '\0') {
      iVar11 = *DAT_009a99d8;
      pcVar8 = (char *)std::operator+(abStack_1e4,
                                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&DAT_0097321c);
      uVar12 = std::operator+(abStack_1ac,pcVar8);
      piVar15 = (int *)(**(code **)(iVar11 + 0x18))(uVar12);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4);
      if ((piVar15 != (int *)0x0) && (iVar11 = (**(code **)(*piVar15 + 0x10))(), iVar11 == 1)) {
        uVar16 = (**(code **)(*piVar15 + 0x18))();
        uStack_1b8 = uVar16;
        uVar13 = (**(code **)(*piVar15 + 0x1c))();
        uVar12 = uVar13;
        FUN_0045bb60(piVar15);
        FUN_006290e0(DAT_00903b3c);
        piVar24 = piVar28;
        (**(code **)(*piVar28 + 0x3c))(uVar16,uVar13,1,1);
        iVar11 = *DAT_009a99d8;
        pcVar8 = (char *)std::operator+(abStack_1f4,
                                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)&DAT_0097321c);
        uVar13 = std::operator+(local_1bc,pcVar8);
        cVar3 = (**(code **)(iVar11 + 0xc))(uVar13,piVar28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4);
        if (cVar3 != '\0') {
          if (uVar16 < unaff_EBX) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1e4,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_174,"");
            iVar11 = FUN_005821a0(4,abStack_174,0,abStack_1e4);
            uVar17 = (**(code **)(*(int *)puVar14 + 0x30))();
            pcVar8 = " != ";
            uVar18 = (**(code **)(*piVar24 + 0x30))();
            pbVar19 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar11 + 0x40),
                                      "texture and lightmap doesn\'t have the correct sizes: ");
            pbVar19 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                (pbVar19,uVar18);
            pbVar19 = std::operator<<(pbVar19,pcVar8);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar19,uVar17);
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_174);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1e4);
          }
          piVar28 = (int *)0x0;
          FUN_006290e0(DAT_00903b3c);
          piVar15 = piVar28;
          (**(code **)(*piVar28 + 0x3c))(uVar16,uVar12,1,1);
          pbStack_1c4 = (byte *)0x0;
          uStack_1c0 = 0;
          do {
            cVar3 = (**(code **)(*(int *)puVar14 + 0x28))(0,10,0,&pbStack_1c4,1);
          } while (cVar3 == '\0');
          puStack_1d8 = (ushort *)0x0;
          uStack_1d4 = 0;
          pbVar22 = pbStack_1c4;
          do {
            cVar3 = (**(code **)(*(int *)puVar14 + 0x28))(0,1,0,&puStack_1d8,1);
          } while (cVar3 == '\0');
          puStack_1d0 = (undefined2 *)0x0;
          uStack_1cc = 0;
          do {
            cVar3 = (**(code **)(*piVar28 + 0x28))(0,1,0,&puStack_1d0,0);
            puVar23 = puStack_1d0;
          } while (cVar3 == '\0');
          uVar20 = uVar16 / (uint)piVar10;
          uVar17 = uVar20;
          uVar18 = uVar20;
          FUN_00697810(uVar16,piVar24);
          piVar26 = (int *)(uVar7 & 0xffffff);
          piVar30 = (int *)0x0;
          if (piVar24 != (int *)0x0) {
            do {
              puVar14 = (ushort *)(*(int *)(iStack_30 + 0x18) + (int)piVar30 * 8);
              piVar26 = (int *)CONCAT13((char)((uint)piVar26 >> 0x18),CONCAT12(1,(short)piVar26));
              if (iStack_1c8 != 0) {
                iStack_1f8 = iStack_1c8;
                piVar28 = piVar29;
                do {
                  uVar7 = (uint)*pbVar22;
                  uVar4 = FUN_00804af0();
                  uVar5 = FUN_00804af0();
                  uVar27 = CONCAT11(uVar5,uVar4);
                  uVar4 = FUN_00804af0();
                  *puVar23 = uVar27;
                  *(undefined1 *)(puVar23 + 1) = uVar4;
                  fVar2 = (float)(&DAT_00a5b39c)[uVar7 * 4] * _DAT_0091be54 +
                          (float)(&DAT_00a5b398)[uVar7 * 4] * _DAT_0091be58 +
                          (float)(&DAT_00a5b3a0)[uVar7 * 4] * _DAT_008d6434;
                  bVar1 = fVar2 < fStack_28 != (fVar2 == fStack_28);
                  cVar3 = (char)((uint)piVar26 >> 0x10);
                  if (bVar1 == (bool)(char)((uint)piVar26 >> 0x18)) {
                    if (cVar3 != '\0') goto LAB_0067efb8;
                  }
                  else if (cVar3 == '\0') {
                    puVar21 = (ushort *)FUN_0045baf0(8);
                    puVar25 = (ushort *)0x0;
                    if (puVar21 != (ushort *)0x0) {
                      puVar21[2] = 0;
                      puVar21[3] = 0;
                      *puVar21 = 0;
                      puVar25 = puVar21;
                    }
                    piVar29 = (int *)(*(int *)(iStack_30 + 0x24) + (int)piVar30 * 4);
                    *piVar29 = *piVar29 + 1;
                    *(ushort **)(puVar14 + 2) = puVar25;
                    puVar14 = puVar25;
                  }
                  else {
LAB_0067efb8:
                    piVar26 = (int *)((uint)piVar26 & 0xffff);
                  }
                  puVar23 = (undefined2 *)((int)puVar23 + 3);
                  piVar26 = (int *)CONCAT13(bVar1,(int3)piVar26);
                  uVar6 = (ushort)bVar1 << 0xd | *puVar14 & 0xdfff;
                  *puVar14 = (uVar6 + 1 ^ uVar6) & 0x1fff ^ uVar6;
                  uVar18 = uVar18 - 1;
                  if (uVar18 == 0) {
                    pbVar22 = pbVar22 + 1;
                    uVar18 = uVar20;
                  }
                  iStack_1f8 = iStack_1f8 + -1;
                  piVar29 = piVar28;
                } while (iStack_1f8 != 0);
              }
              uVar7 = uVar17 - 1;
              uVar17 = uVar20;
              if (uVar7 != 0) {
                pbVar22 = pbVar22 + -(int)piVar10;
                uVar17 = uVar7;
              }
              piVar30 = (int *)((int)piVar30 + 1);
            } while (piVar30 < piVar24);
          }
          (**(code **)(*piVar15 + 0x2c))(0);
          (**(code **)(*piVar26 + 0x2c))(0);
          (**(code **)(*piVar28 + 0x2c))(0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_174,pcStack_40);
          uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::rfind(abStack_174,"/",*(uint *)npos_exref);
          if (uVar7 == *(uint *)npos_exref) {
            uVar7 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    rfind(abStack_174,"\\",*(uint *)npos_exref);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_158,".tga");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                    (abStack_174,(uint)abStack_13c,uVar7 + 1);
          pcVar8 = (char *)std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::substr(abStack_174,(uint)abStack_120,0);
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(abStack_190,pcVar8);
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&stack0xfffffe00,pbVar9);
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&iStack_1c8,pbVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(abStack_174,pbVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&iStack_1c8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffe00);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_13c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_158)
          ;
          iVar11 = *DAT_009a99d8;
          piVar10 = piVar28;
          uVar12 = std::operator+(abStack_158,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&DAT_0097321c);
          (**(code **)(iVar11 + 0x14))(uVar12,piVar10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c)
          ;
          (**(code **)(*piVar28 + 4))();
          puVar14 = puStack_1f0;
        }
      }
    }
    (**(code **)(*(int *)puVar14 + 4))();
    if (piVar24 != (int *)0x0) {
      (**(code **)(*piVar24 + 4))();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_16c);
  return;
}


