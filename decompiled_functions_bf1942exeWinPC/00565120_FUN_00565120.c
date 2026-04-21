// Function: FUN_00565120
// Address: 00565120


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00565120(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (*(int *)(param_1 + 0x200) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar7 = FUN_005821a0(4,local_f8,0,local_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                    "trace buffer size 0.");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  }
  if (*(undefined4 **)(param_1 + 0x1fc) == (undefined4 *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)**(undefined4 **)(param_1 + 0x1fc);
  }
  piVar8 = *(int **)(param_1 + 0x1fc);
  if (piVar9 != piVar8) {
    do {
      if (((int *)*piVar9 == piVar8) || (param_3 <= (float)((int *)*piVar9)[5])) break;
      piVar9 = *(int **)(param_1 + 0x1fc);
      if (piVar9 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)*piVar9;
      }
      if (piVar8 != piVar9) {
        *(int *)piVar8[1] = *piVar8;
        *(int *)(*piVar8 + 4) = piVar8[1];
        FUN_0045bb60(piVar8);
        *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
      }
      if (*(undefined4 **)(param_1 + 0x1fc) == (undefined4 *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)**(undefined4 **)(param_1 + 0x1fc);
      }
      piVar8 = *(int **)(param_1 + 0x1fc);
    } while (piVar9 != piVar8);
  }
  iVar7 = *piVar9;
  fVar1 = (float)piVar9[3];
  fVar2 = (float)piVar9[4];
  if (iVar7 != *(int *)(param_1 + 0x1fc)) {
    fVar3 = *(float *)(iVar7 + 0xc);
    fVar5 = (param_3 - (float)piVar9[5]) / (*(float *)(iVar7 + 0x14) - (float)piVar9[5]);
    fVar4 = *(float *)(iVar7 + 0x10);
    if (fVar5 < _DAT_008c41ac) {
      fVar5 = _DAT_008c41ac;
    }
    fVar6 = _DAT_008c53c8 - fVar5;
    *param_2 = (float)piVar9[2] * fVar6 + *(float *)(iVar7 + 8) * fVar5;
    param_2[1] = fVar1 * fVar6 + fVar3 * fVar5;
    param_2[2] = fVar2 * fVar6 + fVar5 * fVar4;
    return;
  }
  *param_2 = (float)piVar9[2];
  param_2[1] = fVar1;
  param_2[2] = fVar2;
  return;
}


