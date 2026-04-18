// Function: FUN_0064b2f0
// Address: 0064b2f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0064b2f0(int param_1)

{
  float fVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int iVar9;
  int *unaff_EDI;
  uint uVar10;
  int iVar11;
  char *pcStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1bc [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b4 [8];
  int *piStack_1ac;
  int iStack_1a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_19c [12];
  float fStack_190;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [48];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_15c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_158 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110 [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  uStack_1d4 = 0;
  uStack_1d8 = 0;
  iVar9 = *DAT_009a2380;
  piStack_1dc = (int *)0x2;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_dc,"TreeMesh/");
  uStack_1f0 = 0x64b336;
  pcVar4 = (char *)std::operator+(local_14c,pbVar3);
  std::operator+(local_114,pcVar4);
  piVar5 = (int *)(**(code **)(iVar9 + 0xc))();
  piStack_1ac = piVar5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_15c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  FUN_0061ac00();
  FUN_0061ac00();
  if (iStack_1a8 == 3) {
    FUN_0061ac00();
    FUN_0061ace0();
    FUN_0061ace0();
    FUN_0064b260();
    FUN_0064b260();
    FUN_0064b260();
    FUN_0064b260();
    FUN_005b6300();
    FUN_005b6300();
    uVar10 = 0;
    do {
      FUN_0061ac00();
      if (unaff_EDI != (int *)0x0) {
        iVar9 = *(int *)(param_1 + 0x1b8);
        piVar7 = *(int **)(uVar10 + iVar9);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))();
        }
        uStack_1f0 = 0x64b477;
        uVar6 = (**(code **)(*DAT_009a4f50 + 0x28))();
        *(undefined4 *)(uVar10 + iVar9) = uVar6;
        piVar7 = *(int **)(uVar10 + *(int *)(param_1 + 0x1b8));
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))();
          if ((piVar7 != (int *)0x0) && (cVar2 = (**(code **)(*piVar7 + 0x10))(), cVar2 == '\0')) {
            (**(code **)(*piVar5 + 4))();
            return 0;
          }
          iVar9 = *(int *)(param_1 + 0x1c8);
          unaff_EDI = *(int **)(uVar10 + *(int *)(param_1 + 0x1b8));
          if (*(int **)(uVar10 + iVar9) != (int *)0x0) {
            (**(code **)(**(int **)(uVar10 + iVar9) + 4))();
            *(undefined4 *)(uVar10 + iVar9) = 0;
          }
          if (unaff_EDI != (int *)0x0) {
            uVar6 = (**(code **)(*unaff_EDI + 8))();
            *(undefined4 *)(uVar10 + iVar9) = uVar6;
          }
          (**(code **)**(undefined4 **)(uVar10 + *(int *)(param_1 + 0x1c8)))();
        }
      }
      uVar10 = uVar10 + 4;
      if (3 < uVar10) {
        FUN_0064b1e0();
        FUN_0061ac00();
        FUN_006276a0();
        (**(code **)(*piVar5 + 0xc))();
        uStack_1f0 = 0x64b55a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,"")
        ;
        iVar9 = *DAT_009a99d4;
        uStack_1f0 = 0;
        iStack_1f4 = 0;
        pcStack_1f8 = "/BlockCluster";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (abStack_110,"TreeMesh/");
        pcVar4 = (char *)std::operator+(abStack_148,pbVar3);
        pcStack_1f8 = (char *)std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)&piStack_1ac,pcVar4);
        (**(code **)(iVar9 + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_158);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_19c);
        if ((((*(int *)(param_1 + 0x17c) == 0) ||
             ((*(int *)(param_1 + 0x180) - *(int *)(param_1 + 0x17c)) / 0x2c == 0)) ||
            (*(int *)(param_1 + 0x18c) == 0)) ||
           (*(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c) >> 1 == 0)) {
          (**(code **)(*DAT_009a99d4 + 0x18))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_1d4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1b4,"");
          iVar9 = FUN_005821a0(4,abStack_1b4,0,&uStack_1d4);
          pcVar4 = "\" contains 0 triangles!";
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0xe4);
          pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar9 + 0x40),"TreeMesh file \"");
          pbVar8 = std::operator<<(pbVar8,pbVar3);
          std::operator<<(pbVar8,pcVar4);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_1d4);
        }
        else {
          uVar6 = (**(code **)(*DAT_009a99d4 + 0x1c))(0x11);
          if (*(int **)(param_1 + 0x198) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x198) + 4))();
            *(undefined4 *)(param_1 + 0x198) = 0;
          }
          *(undefined4 *)(param_1 + 0x198) = uVar6;
          if (*(int *)(param_1 + 0x18c) == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = *(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c) >> 1;
          }
          uVar6 = (**(code **)(*DAT_009a99d4 + 0x20))(0x11,0,iVar9);
          if (*(int **)(param_1 + 0x19c) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x19c) + 4))();
            *(undefined4 *)(param_1 + 0x19c) = 0;
          }
          *(undefined4 *)(param_1 + 0x19c) = uVar6;
          (**(code **)(*DAT_009a99d4 + 0x18))();
          if (*(int **)(param_1 + 0x198) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x198) + 0x14))(*(undefined4 *)(param_1 + 0x17c),0,0);
            (**(code **)(**(int **)(param_1 + 0x19c) + 0x14))(*(undefined4 *)(param_1 + 0x18c),0,0);
          }
        }
        iStack_1f4 = 0;
        uStack_1f0 = 0;
        FUN_0056dcd0(0,1,&DAT_00914bcc);
        if ((*(int *)(param_1 + 0x44) != 0) &&
           ((*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44)) / 0x28 != 0)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_1d4,"Shaders/Tree/Sprite");
          uVar6 = (**(code **)(*DAT_009a99d4 + 0x24))(&uStack_1d4,&pcStack_1f8);
          if (*(int **)(param_1 + 0x1a0) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x1a0) + 4))();
            *(undefined4 *)(param_1 + 0x1a0) = 0;
          }
          *(undefined4 *)(param_1 + 0x1a0) = uVar6;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&piStack_1dc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&piStack_1dc,"Shaders/Tree/SpriteFog");
          uVar6 = (**(code **)(*DAT_009a99d4 + 0x24))(&piStack_1dc,&stack0xfffffe00);
          if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x1a4) + 4))();
            *(undefined4 *)(param_1 + 0x1a4) = 0;
          }
          *(undefined4 *)(param_1 + 0x1a4) = uVar6;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_1d4);
        }
        piVar5 = (int *)(param_1 + 0x28);
        iVar9 = 4;
        do {
          iVar11 = piVar5[-1];
          if (iVar11 != *piVar5) {
            do {
              uVar6 = (**(code **)(*DAT_009a99d8 + 0x10))(iVar11 + 8);
              if (*(int **)(iVar11 + 0x24) != (int *)0x0) {
                (**(code **)(**(int **)(iVar11 + 0x24) + 4))();
                *(undefined4 *)(iVar11 + 0x24) = 0;
              }
              *(undefined4 *)(iVar11 + 0x24) = uVar6;
              FUN_005a3990();
              iVar11 = iVar11 + 0x28;
            } while (iVar11 != *piVar5);
          }
          piVar5 = piVar5 + 4;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        fStack_190 = *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x68);
        *(float *)(param_1 + 0xa8) =
             (*(float *)(param_1 + 0x60) + *(float *)(param_1 + 0x6c)) * _DAT_008c4220;
        fVar1 = fStack_190 * _DAT_008c4220;
        *(float *)(param_1 + 0xac) =
             (*(float *)(param_1 + 0x70) + *(float *)(param_1 + 100)) * _DAT_008c4220;
        *(float *)(param_1 + 0xb0) = fVar1;
        if (*(char *)(param_1 + 0x80) != '\0') {
          FUN_005ae9a0();
        }
        *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x7c);
        fVar1 = _DAT_008c41ac;
        if (_DAT_008c41ac < ABS(*(float *)(param_1 + 0x60))) {
          fVar1 = ABS(*(float *)(param_1 + 0x60));
        }
        if (fVar1 < ABS(*(float *)(param_1 + 0x68))) {
          fVar1 = ABS(*(float *)(param_1 + 0x68));
        }
        if (fVar1 < ABS(*(float *)(param_1 + 0x6c))) {
          fVar1 = ABS(*(float *)(param_1 + 0x6c));
        }
        if (fVar1 < ABS(*(float *)(param_1 + 0x74))) {
          fVar1 = ABS(*(float *)(param_1 + 0x74));
        }
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(float *)(param_1 + 0xb4) = fVar1;
        *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0x70) - *(float *)(param_1 + 100);
        *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) * _DAT_008c4220;
        if (*(char *)(param_1 + 0x80) != '\0') {
          FUN_005ae9a0();
        }
        *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x7c);
        FUN_0064a010();
        *(undefined1 *)(param_1 + 0xc4) = 1;
        if (iStack_1f4 != 0) {
          FUN_0045bb60(iStack_1f4);
        }
        iStack_1f4 = 0;
        uStack_1f0 = 0;
        (**(code **)(*piStack_1dc + 4))();
        return 1;
      }
    } while( true );
  }
  (**(code **)(*piVar5 + 4))();
  return 0;
}


