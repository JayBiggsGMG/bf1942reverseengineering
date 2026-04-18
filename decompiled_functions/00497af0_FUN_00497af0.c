// Function: FUN_00497af0
// Address: 00497af0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00497af0(int param_1,int *param_2,int param_3,float param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  piVar8 = *(int **)(param_1 + 0x34);
  piVar1 = (int *)*piVar8;
  do {
    if (piVar1 == piVar8) {
      return;
    }
    iVar2 = piVar1[4];
    if ((((*(char *)(iVar2 + 0x44) == '\0') && (*(char *)(iVar2 + 0x54) != '\0')) &&
        (piVar8 = (int *)(**(code **)(*DAT_009a9390 + 0x24))(*(undefined2 *)(iVar2 + 8)),
        piVar8 != (int *)0x0)) &&
       ((iVar9 = (**(code **)(*piVar8 + 8))(DAT_008dcbe0), iVar9 == 0 ||
        (piVar10 = (int *)FUN_00508de0(), piVar8 == piVar10)))) {
      iVar9 = (**(code **)(*piVar8 + 8))(DAT_008dcbe0);
      piVar10 = piVar8;
      if (iVar9 != 0) {
        piVar10 = (int *)FUN_00508de0();
      }
      pfVar11 = (float *)(**(code **)(*piVar10 + 0x34))();
      fVar3 = *(float *)(param_3 + 0x30) - *pfVar11;
      fVar5 = *(float *)(param_3 + 0x34) - pfVar11[1];
      fVar4 = *(float *)(param_3 + 0x38) - pfVar11[2];
      fVar3 = fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4;
      if (fVar3 < _DAT_008d9980 != (fVar3 == _DAT_008d9980)) {
        fVar4 = *pfVar11 - *(float *)(param_3 + 0x30);
        fVar3 = pfVar11[1] - *(float *)(param_3 + 0x34);
        fVar5 = pfVar11[2] - *(float *)(param_3 + 0x38);
        fVar6 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5);
        if (fVar6 < _DAT_008d98a8) {
          fVar6 = _DAT_008d5bc4;
        }
        fVar6 = _DAT_008c53c8 / fVar6;
        if (param_4 <=
            fVar4 * fVar6 * *(float *)(param_3 + 0x20) +
            fVar3 * fVar6 * *(float *)(param_3 + 0x24) + fVar5 * fVar6 * *(float *)(param_3 + 0x28))
        {
          (**(code **)(*piVar8 + 0x34))();
          cVar7 = FUN_00610c10(DAT_009ab868);
          if (cVar7 == '\0') {
            return;
          }
          pfVar11 = (float *)FUN_0040caf0(0);
          iVar9 = FUN_00804af0();
          *pfVar11 = (float)iVar9;
          pfVar12 = (float *)FUN_0040caf0(1);
          iVar9 = FUN_00804af0();
          *pfVar12 = (float)iVar9;
          if (*(float *)(iVar2 + 0x48) != _DAT_008d98cc) {
            if (*(float *)(iVar2 + 0x48) < *(float *)(param_1 + 0xbc)) {
              *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(iVar2 + 0x48);
            }
            if (*(float *)(param_1 + 0xb8) < *(float *)(iVar2 + 0x48)) {
              *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar2 + 0x48);
            }
          }
          iVar9 = *param_2;
          uVar13 = FUN_00580eb0(abStack_24,"ghost %d Prio: %f PrioBoost: %f sent:%d",
                                *(undefined2 *)(iVar2 + 8),(double)*(float *)(iVar2 + 0x48),
                                (double)*(float *)(iVar2 + 0x4c),*(undefined1 *)(iVar2 + 0x55));
          (**(code **)(iVar9 + 0x10))(*pfVar11,*pfVar12,uVar13);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        }
      }
    }
    FUN_00742f70();
    piVar8 = *(int **)(param_1 + 0x34);
  } while( true );
}


