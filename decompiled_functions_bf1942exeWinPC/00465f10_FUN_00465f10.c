// Function: FUN_00465f10
// Address: 00465f10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00465f10(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *unaff_EBP;
  int *piVar8;
  float10 fVar9;
  int *local_104 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  if (((*(char *)(param_1 + 0xd9) != '\0') && (*(int *)(DAT_00971eac + 0x228) != 0)) &&
     (*(int *)(DAT_00971eac + 0x22c) - *(int *)(DAT_00971eac + 0x228) >> 2 != 0)) {
    DAT_009576c0 = *(int *)(DAT_00971eac + 0x31c);
    fVar9 = (float10)FUN_0049cd30();
    _DAT_00974e60 = (float)fVar9;
    fVar3 = (float)DAT_009576c0;
    if (DAT_009576c0 < 0) {
      fVar3 = fVar3 + _DAT_008c40a0;
    }
    DAT_00974e64 = fVar3 * (_DAT_008c53c8 / DAT_00957640) + _DAT_00974e60;
    if ((DAT_00976260 & 1) == 0) {
      DAT_00976260 = DAT_00976260 | 1;
      DAT_00976254 = (int *)0x0;
      DAT_00976258 = (int *)0x0;
      _DAT_0097625c = 0;
      _atexit((_func_4879 *)&LAB_008b4160);
    }
    FUN_0040fd50();
    piVar8 = (int *)0x0;
    local_104[0] = (int *)0x0;
    if (((*(int *)(DAT_00971eac + 0x228) != 0) &&
        (*(int *)(DAT_00971eac + 0x22c) - *(int *)(DAT_00971eac + 0x228) >> 2 != 0)) &&
       ((piVar5 = (int *)(**(code **)(*DAT_0095f8d4 + 0x24))(), piVar5 != (int *)0x0 &&
        (iVar6 = (**(code **)(*piVar5 + 0x38))(), iVar6 != 0)))) {
      (**(code **)(*piVar5 + 0x38))();
      piVar8 = (int *)FUN_00508de0();
      local_104[0] = piVar8;
    }
    FUN_005093c0();
    piVar5 = (int *)0x0;
    iVar6 = (**(code **)(*DAT_0095f8d4 + 0x24))();
    if (iVar6 != 0) {
      piVar5 = *(int **)(iVar6 + 0x94);
    }
    if ((DAT_009ab868 == (int *)0x0) || (piVar5 == (int *)0x0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
      iVar6 = FUN_005821a0(4,abStack_fc,0);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "no renderview");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    }
    cVar4 = (**(code **)(*piVar5 + 0x78))();
    if (cVar4 == '\0') {
      iVar6 = *piVar5;
      (**(code **)(*DAT_009ab868 + 0x18))();
      piVar8 = unaff_EBP;
      (**(code **)(iVar6 + 0x14))();
    }
    iVar6 = *DAT_0097d764;
    uVar7 = (**(code **)(*piVar5 + 0x6c))(&DAT_00976250,local_104,1);
    (**(code **)(iVar6 + 0x34))(uVar7);
    piVar5 = DAT_00976254;
    if (DAT_00976254 != DAT_00976258) {
      do {
        piVar1 = (int *)*piVar5;
        if ((((piVar1[1] & 0x2000000U) != 0) && ((piVar1[1] & 8U) != 0)) && (piVar1 != piVar8)) {
          (**(code **)(*piVar1 + 8))(DAT_008dcbe0);
          FUN_00461140();
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != DAT_00976258);
    }
    puVar2 = *(undefined4 **)(DAT_00971eac + 0x228);
    if (((puVar2 != (undefined4 *)0x0) && (*(int *)(DAT_00971eac + 0x22c) - (int)puVar2 >> 2 != 0))
       && (piVar8 = (int *)(**(code **)(*DAT_0095f8d4 + 0x24))(*puVar2), piVar8 != (int *)0x0)) {
      iVar6 = (**(code **)(*piVar8 + 0x38))();
      if (iVar6 != 0) {
        iVar6 = (**(code **)(*piVar8 + 0x38))();
        iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
        if (iVar6 == DAT_008dccfc) {
          piVar8 = (int *)(**(code **)(*piVar8 + 0x34))();
          iVar6 = (**(code **)(*piVar8 + 8))(DAT_008dcbe0);
          if (iVar6 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffee8,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_fc,"");
            iVar6 = FUN_005821a0(4,abStack_fc,0,&stack0xfffffee8);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                            "no comp for camera");
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_fc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffee8);
          }
          FUN_00461140();
          return;
        }
      }
      iVar6 = (**(code **)(*piVar8 + 0x38))();
      if (iVar6 != 0) {
        piVar8 = (int *)(**(code **)(*piVar8 + 0x38))();
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))(DAT_008dcbe0);
        }
        FUN_00508de0();
        FUN_00461140();
      }
    }
  }
  return;
}


