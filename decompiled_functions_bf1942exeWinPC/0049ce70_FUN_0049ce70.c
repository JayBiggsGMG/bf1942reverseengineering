// Function: FUN_0049ce70
// Address: 0049ce70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0049ce70(int param_1)

{
  double dVar1;
  char cVar2;
  int *piVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int unaff_EBX;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  float10 fVar11;
  int iStack_40;
  undefined4 uStack_34;
  undefined4 local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  uVar7 = DAT_0097b800;
  if ((DAT_0097b800 & 1) == 0) {
    uVar7 = DAT_0097b800 | 1;
    _DAT_0097b7f0 = 0;
    _DAT_0097b7f4 = 0;
    _DAT_0097b7f8 = 0;
    _DAT_0097b7fc = 0;
    puVar9 = &DAT_0097b710;
    DAT_0097b800 = uVar7;
    for (iVar6 = 0x37; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
  }
  if ((uVar7 & 2) == 0) {
    DAT_0097b800 = uVar7 | 2;
    _DAT_0097b700 = 0;
    _DAT_0097b704 = 0;
    _DAT_0097b708 = 0;
    _DAT_0097b70c = 0;
    puVar9 = &DAT_0097b640;
    for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
  }
  if (DAT_0097b638 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"defaultGameControlMap");
    DAT_0097b638 = (**(code **)(*DAT_009a238c + 0x18))(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  fVar4 = (float)_DAT_008d1a60 / *(float *)(param_1 + 0x1c);
  dVar1 = (double)fVar4;
  local_30 = SUB84(dVar1,0);
  fVar11 = (float10)FUN_00581960();
  if (fVar11 - (float10)_DAT_0097b5f8 < (float10)fVar4) {
    return;
  }
  fVar11 = (fVar11 - (float10)_DAT_0097b5f8) - (float10)fVar4;
  iVar6 = 0;
  iStack_40 = 0;
  if ((float10)_DAT_008d2a78 <= fVar11) {
    do {
      fVar11 = fVar11 - (float10)fVar4;
      iVar6 = iVar6 + 1;
    } while ((float10)_DAT_008d2a78 <= fVar11);
    if (0 < iVar6) {
      _DAT_0097b5f0 = _DAT_0097b600;
      _DAT_0097b5f8 = (double)iVar6 * dVar1 + _DAT_0097b5f8;
      _DAT_0097b600 = _DAT_0097b5f8 + dVar1;
    }
    iStack_40 = iVar6;
    if (10 < iVar6) {
      iStack_40 = 1;
      fVar11 = (float10)FUN_00581960();
      _DAT_0097b5f8 = (double)fVar11;
      _DAT_0097b5f0 = (double)fVar11;
      _DAT_0097b600 = (double)fVar11;
    }
  }
  iVar6 = iStack_40;
  (**(code **)(*DAT_009a2388 + 0x20))((float)iStack_40 * fVar4);
  (**(code **)(*DAT_009a238c + 0xc))((float)(double)CONCAT44(local_30,uStack_34));
  iStack_40 = 0;
  if (0 < iVar6) {
    do {
      if (0 < iStack_40) {
        (**(code **)(*DAT_009a2388 + 0x20))(0);
        (**(code **)(*DAT_009a238c + 0xc))(iStack_40);
      }
      piVar8 = (int *)**(int **)(param_1 + 0x38);
      piVar10 = (int *)**(undefined4 **)(param_1 + 0x44);
      if (piVar8 != *(int **)(param_1 + 0x38)) {
        do {
          if (piVar10 == *(int **)(param_1 + 0x44)) break;
          FUN_00610f80();
          if (*(char *)((int)piVar8 + 0x15) == '\0') {
            piVar3 = (int *)piVar8[2];
            if (*(char *)((int)piVar3 + 0x15) == '\0') {
              cVar2 = *(char *)(*piVar3 + 0x15);
              piVar8 = piVar3;
              piVar3 = (int *)*piVar3;
              while (cVar2 == '\0') {
                cVar2 = *(char *)(*piVar3 + 0x15);
                piVar8 = piVar3;
                piVar3 = (int *)*piVar3;
              }
            }
            else {
              cVar2 = *(char *)(piVar8[1] + 0x15);
              piVar5 = (int *)piVar8[1];
              piVar3 = piVar8;
              while ((piVar8 = piVar5, cVar2 == '\0' && (piVar3 == (int *)piVar8[2]))) {
                cVar2 = *(char *)(piVar8[1] + 0x15);
                piVar5 = (int *)piVar8[1];
                piVar3 = piVar8;
              }
            }
          }
          if (*(char *)((int)piVar10 + 0x15) == '\0') {
            piVar3 = (int *)piVar10[2];
            if (*(char *)((int)piVar3 + 0x15) == '\0') {
              cVar2 = *(char *)(*piVar3 + 0x15);
              piVar10 = piVar3;
              piVar3 = (int *)*piVar3;
              while (cVar2 == '\0') {
                cVar2 = *(char *)(*piVar3 + 0x15);
                piVar10 = piVar3;
                piVar3 = (int *)*piVar3;
              }
            }
            else {
              cVar2 = *(char *)(piVar10[1] + 0x15);
              piVar5 = (int *)piVar10[1];
              piVar3 = piVar10;
              while ((piVar10 = piVar5, cVar2 == '\0' && (piVar3 == (int *)piVar10[2]))) {
                cVar2 = *(char *)(piVar10[1] + 0x15);
                piVar5 = (int *)piVar10[1];
                piVar3 = piVar10;
              }
            }
          }
        } while (piVar8 != *(int **)(param_1 + 0x38));
      }
      FUN_006110a0();
      unaff_EBX = unaff_EBX + 1;
      iStack_40 = iStack_40 + 1;
    } while (iStack_40 < (int)&stack0xfffffffc);
  }
  *(int *)(param_1 + 0xc) = unaff_EBX;
  return;
}


