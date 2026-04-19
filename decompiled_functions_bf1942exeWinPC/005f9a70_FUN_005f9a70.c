// Function: FUN_005f9a70
// Address: 005f9a70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f9a70(undefined1 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float fVar8;
  float fStack_68;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  iVar4 = (**(code **)(*DAT_0097d764 + 0xc4))();
  fStack_68 = (float)**(int **)(iVar4 + 4);
  if ((int *)fStack_68 != *(int **)(iVar4 + 4)) {
    do {
      piVar6 = *(int **)((int)fStack_68 + 0x10);
      piVar5 = (int *)(**(code **)(*piVar6 + 8))(DAT_008dcbac);
      if (piVar5 != (int *)0x0) {
        fVar8 = DAT_008dcbe8;
        (**(code **)(*piVar5 + 8))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_20,"dummySphere");
        (**(code **)(*piVar5 + 8))(DAT_008dcbe8);
        FUN_00508d40();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        piVar6 = (int *)(**(code **)(*piVar6 + 0x24))(DAT_00903490,DAT_009034e4);
        if (piVar6 != (int *)0x0) {
          pfVar7 = (float *)(**(code **)(*piVar6 + 0x10))();
          fVar1 = pfVar7[1];
          fStack_30 = pfVar7[2] + fVar8;
          fStack_68 = (*pfVar7 + fVar8) / *pfVar7;
          fVar2 = fStack_30 / pfVar7[2];
          pfVar7 = (float *)FUN_0040caf0(0);
          fVar3 = *pfVar7;
          if (*pfVar7 < _DAT_008dbe14) {
            fVar3 = _DAT_008dbe14;
          }
          *pfVar7 = fVar3;
          pfVar7 = (float *)FUN_0040caf0(1);
          fVar3 = *pfVar7;
          if (*pfVar7 < _DAT_008dbe14) {
            fVar3 = _DAT_008dbe14;
          }
          *pfVar7 = fVar3;
          pfVar7 = (float *)FUN_0040caf0(2);
          fVar3 = *pfVar7;
          if (*pfVar7 < _DAT_008dbe14) {
            fVar3 = _DAT_008dbe14;
          }
          *pfVar7 = fVar3;
          pfVar7 = (float *)(**(code **)(*piVar6 + 0x10))();
          fStack_44 = fStack_68 * *pfVar7;
          fStack_40 = ((fVar1 + fVar8) / fVar1) * pfVar7[1];
          fStack_3c = fVar2 * pfVar7[2];
          (**(code **)(*piVar6 + 0xc))(&fStack_44);
        }
        piVar6 = (int *)(**(code **)(*piVar5 + 8))(DAT_008dcbe8);
        (**(code **)(*piVar6 + 0x28))(2,0);
      }
      FUN_00742f70();
    } while (fStack_68 != *(float *)(iVar4 + 4));
  }
  return CONCAT31((int3)((uint)fStack_68 >> 8),param_1);
}


