// Function: FUN_005f9390
// Address: 005f9390


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_005f9390(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            char param_3,char param_4,char param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  char *pcVar15;
  int *piStack_cc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [28];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_80 [128];
  
  iVar6 = (**(code **)(*DAT_0097d764 + 0x28))();
  piVar11 = *(int **)(iVar6 + 4);
  piVar12 = (int *)*piVar11;
  piStack_cc = piVar12;
  if (piVar12 != piVar11) {
    do {
      piVar1 = (int *)piVar12[4];
      FUN_00742f70();
      piVar13 = piVar12;
      if (piVar12 != piVar11) {
        do {
          piVar12 = (int *)piVar13[4];
          if ((piVar1 != piVar12) && (piVar1[0x13] == piVar12[0x13])) {
            iVar7 = (**(code **)(*piVar12 + 0x3c))();
            iVar8 = (**(code **)(*piVar1 + 0x3c))();
            fVar2 = *(float *)(iVar8 + 0x30) - *(float *)(iVar7 + 0x30);
            fVar3 = *(float *)(iVar8 + 0x34) - *(float *)(iVar7 + 0x34);
            fVar4 = *(float *)(iVar8 + 0x38) - *(float *)(iVar7 + 0x38);
            if (fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2 < _DAT_00914048) {
              (**(code **)(*piVar12 + 0x14))();
            }
          }
          if (*(char *)((int)piVar13 + 0x15) == '\0') {
            piVar12 = (int *)piVar13[2];
            if (*(char *)((int)piVar12 + 0x15) == '\0') {
              cVar5 = *(char *)(*piVar12 + 0x15);
              piVar13 = piVar12;
              piVar12 = (int *)*piVar12;
              while (cVar5 == '\0') {
                cVar5 = *(char *)(*piVar12 + 0x15);
                piVar13 = piVar12;
                piVar12 = (int *)*piVar12;
              }
            }
            else {
              cVar5 = *(char *)(piVar13[1] + 0x15);
              piVar11 = (int *)piVar13[1];
              piVar12 = piVar13;
              while ((piVar13 = piVar11, cVar5 == '\0' && (piVar12 == (int *)piVar13[2]))) {
                cVar5 = *(char *)(piVar13[1] + 0x15);
                piVar11 = (int *)piVar13[1];
                piVar12 = piVar13;
              }
            }
          }
          piVar12 = piStack_cc;
        } while (piVar13 != *(int **)(iVar6 + 4));
      }
      if (*(char *)((int)piVar12 + 0x15) == '\0') {
        piVar11 = (int *)piVar12[2];
        if (*(char *)((int)piVar11 + 0x15) == '\0') {
          cVar5 = *(char *)(*piVar11 + 0x15);
          piVar12 = piVar11;
          piVar11 = (int *)*piVar11;
          while (piStack_cc = piVar12, cVar5 == '\0') {
            cVar5 = *(char *)(*piVar11 + 0x15);
            piVar12 = piVar11;
            piVar11 = (int *)*piVar11;
          }
        }
        else {
          cVar5 = *(char *)(piVar12[1] + 0x15);
          piVar1 = (int *)piVar12[1];
          piVar11 = piVar12;
          while ((piVar12 = piVar1, piStack_cc = piVar12, cVar5 == '\0' &&
                 (piVar11 == (int *)piVar12[2]))) {
            cVar5 = *(char *)(piVar12[1] + 0x15);
            piVar1 = (int *)piVar12[1];
            piVar11 = piVar12;
          }
        }
      }
      piVar11 = *(int **)(iVar6 + 4);
    } while (piVar12 != piVar11);
  }
  (**(code **)(*DAT_0097d764 + 0x60))();
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_0095f8d4 + 0x7c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c,pbVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (abStack_9c,param_2);
  FUN_006168e0();
  FUN_00617470();
  FUN_00583840();
  cVar5 = FUN_00583a20(abStack_9c,0,2,0);
  if (cVar5 != '\0') {
    iVar6 = (**(code **)(*DAT_0097d764 + 0x2c))();
    piVar12 = (int *)**(int **)(iVar6 + 4);
    if (piVar12 != *(int **)(iVar6 + 4)) {
      do {
        piVar11 = (int *)piVar12[4];
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)piVar11[0x13] + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_b8,pbVar9);
        if (((piVar11[1] & 0x40000U) != 0) &&
           (iVar7 = (**(code **)(*piVar11 + 8))(DAT_008dcc40), (iVar7 != 0) == (bool)param_3)) {
          if ((int *)piVar11[0x13] == (int *)0x0) {
            bVar14 = false;
          }
          else {
            iVar7 = (**(code **)(*(int *)piVar11[0x13] + 0xc))();
            bVar14 = iVar7 == DAT_008dcd3c;
          }
          if (bVar14 == (bool)param_4) {
            if ((int *)piVar11[0x13] == (int *)0x0) {
              bVar14 = false;
            }
            else {
              iVar7 = (**(code **)(*(int *)piVar11[0x13] + 0xc))();
              bVar14 = iVar7 == DAT_008dcd4c;
            }
            if ((bVar14 == (bool)param_5) &&
               (((iVar7 = (**(code **)(*piVar11 + 8))(DAT_008dcbe0), iVar7 == 0 ||
                 (*(int *)(iVar7 + 0x50) == 0)) &&
                (iVar7 = (**(code **)(*piVar11 + 8))(DAT_008dcbb0), iVar7 == 0)))) {
              std::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_80,2);
              pcVar15 = " ***\nrem\n";
              pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*piVar11 + 0x2c))();
              pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                        abStack_80,"rem\nrem *** ");
              pbVar10 = std::operator<<(pbVar10,pbVar9);
              std::operator<<(pbVar10,pcVar15);
              FUN_005838d0(abStack_80);
              iVar7 = FUN_00474ca0();
              if ((iVar7 != 0) &&
                 (piVar11 = (int *)(**(code **)(*piVar11 + 8))(DAT_008fef94), piVar11 != (int *)0x0)
                 ) {
                (**(code **)(*piVar11 + 0xc))(iVar7);
              }
              std::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              _vbase_destructor_(abStack_80);
            }
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
        if (*(char *)((int)piVar12 + 0x15) == '\0') {
          piVar11 = (int *)piVar12[2];
          if (*(char *)((int)piVar11 + 0x15) == '\0') {
            cVar5 = *(char *)(*piVar11 + 0x15);
            piVar12 = piVar11;
            piVar11 = (int *)*piVar11;
            while (cVar5 == '\0') {
              cVar5 = *(char *)(*piVar11 + 0x15);
              piVar12 = piVar11;
              piVar11 = (int *)*piVar11;
            }
          }
          else {
            cVar5 = *(char *)(piVar12[1] + 0x15);
            piVar1 = (int *)piVar12[1];
            piVar11 = piVar12;
            while ((piVar12 = piVar1, cVar5 == '\0' && (piVar11 == (int *)piVar12[2]))) {
              cVar5 = *(char *)(piVar12[1] + 0x15);
              piVar1 = (int *)piVar12[1];
              piVar11 = piVar12;
            }
          }
        }
      } while (piVar12 != *(int **)(iVar6 + 4));
    }
    iVar6 = (**(code **)(*DAT_0097d764 + 0x28))();
    piVar12 = (int *)**(int **)(iVar6 + 4);
    if (piVar12 != *(int **)(iVar6 + 4)) {
      do {
        piVar11 = (int *)piVar12[4];
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)piVar11[0x13] + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_b8,pbVar9);
        if (((piVar11[1] & 0x40000U) != 0) &&
           (iVar7 = (**(code **)(*piVar11 + 8))(DAT_008dcc40), (iVar7 != 0) == (bool)param_3)) {
          if ((int *)piVar11[0x13] == (int *)0x0) {
            bVar14 = false;
          }
          else {
            iVar7 = (**(code **)(*(int *)piVar11[0x13] + 0xc))();
            bVar14 = iVar7 == DAT_008dcd3c;
          }
          if (bVar14 == (bool)param_4) {
            if ((int *)piVar11[0x13] == (int *)0x0) {
              bVar14 = false;
            }
            else {
              iVar7 = (**(code **)(*(int *)piVar11[0x13] + 0xc))();
              bVar14 = iVar7 == DAT_008dcd4c;
            }
            if ((bVar14 == (bool)param_5) &&
               ((((iVar7 = (**(code **)(*piVar11 + 8))(DAT_008dcbe0), iVar7 == 0 ||
                  (*(int *)(iVar7 + 0x50) == 0)) &&
                 (iVar7 = (**(code **)(*piVar11 + 8))(DAT_008dcbb0), iVar7 == 0)) &&
                ((*(char *)(param_1 + 1) != '\0' ||
                 (iVar7 = (**(code **)(*piVar11 + 8))(DAT_008de484), iVar7 == 0)))))) {
              std::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_80,2);
              pcVar15 = " ***\nrem\n";
              pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*piVar11 + 0x2c))();
              pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                        abStack_80,"rem\nrem *** ");
              pbVar10 = std::operator<<(pbVar10,pbVar9);
              std::operator<<(pbVar10,pcVar15);
              FUN_005838d0(abStack_80);
              iVar7 = FUN_00474ca0();
              if ((iVar7 != 0) &&
                 (piVar11 = (int *)(**(code **)(*piVar11 + 8))(DAT_008fef94), piVar11 != (int *)0x0)
                 ) {
                (**(code **)(*piVar11 + 0xc))(iVar7);
              }
              std::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              _vbase_destructor_(abStack_80);
            }
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
        if (*(char *)((int)piVar12 + 0x15) == '\0') {
          piVar11 = (int *)piVar12[2];
          if (*(char *)((int)piVar11 + 0x15) == '\0') {
            cVar5 = *(char *)(*piVar11 + 0x15);
            piVar12 = piVar11;
            piVar11 = (int *)*piVar11;
            while (cVar5 == '\0') {
              cVar5 = *(char *)(*piVar11 + 0x15);
              piVar12 = piVar11;
              piVar11 = (int *)*piVar11;
            }
          }
          else {
            cVar5 = *(char *)(piVar12[1] + 0x15);
            piVar1 = (int *)piVar12[1];
            piVar11 = piVar12;
            while ((piVar12 = piVar1, cVar5 == '\0' && (piVar11 == (int *)piVar12[2]))) {
              cVar5 = *(char *)(piVar12[1] + 0x15);
              piVar1 = (int *)piVar12[1];
              piVar11 = piVar12;
            }
          }
        }
      } while (piVar12 != *(int **)(iVar6 + 4));
    }
    FUN_00583850();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    return 1;
  }
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
  return 0;
}


