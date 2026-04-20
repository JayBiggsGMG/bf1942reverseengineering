/*
 * Program: BF1942_r.exe
 * Function: FUN_008c6057
 * Entry: 008c6057
 * Naming: address-based
 */


undefined1 FUN_008c6057(int *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int *in_ECX;
  int *in_EDX;
  undefined1 uVar5;
  int *piVar6;
  bool bVar7;
  float10 fVar8;
  undefined4 *puVar9;
  int **ppiVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [32];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 *local_c;
  int *local_8;
  
  iVar2 = (**(code **)(*in_EDX + 0x18))();
  pfVar3 = (float *)(**(code **)(*in_EDX + 0x18))();
  local_30 = *(float *)(iVar2 + 8);
  local_34 = *pfVar3;
  local_20 = 0.0;
  local_1c = 0.0;
  fVar8 = (float10)(**(code **)(*param_1 + 0x24))();
  pfVar3 = param_2;
  local_10 = (float)fVar8;
  fVar8 = (float10)FUN_005ae6e8();
  param_2 = (float *)(float)fVar8;
  uVar5 = 0;
  if ((float10)local_10 <= fVar8) {
    local_3c = (float)(((float10)1 / fVar8) * (float10)*pfVar3);
    local_38 = (float)(((float10)1 / fVar8) * (float10)pfVar3[1]);
    local_18 = local_3c;
    local_14 = local_38;
    local_28 = (undefined4 *)thunk_FUN_0047b237();
    local_24 = 0;
    (**(code **)(*in_ECX + 0x120))(local_2c);
    if (local_28 == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    else {
      local_c = (undefined4 *)*local_28;
    }
    bVar7 = local_c == local_28;
    while (!bVar7) {
      piVar4 = (int *)FUN_007f13a4(local_c[2]);
      if (piVar4 != (int *)0x0) {
        if (piVar4 + 9 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)piVar4[9];
        }
        if (piVar6 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar4 + 0x18))();
          pfVar3 = (float *)(**(code **)(*piVar4 + 0x18))();
          local_40 = *(float *)(iVar2 + 8);
          ppiVar10 = &local_8;
          local_20 = local_34 - *pfVar3;
          puVar9 = &param_1;
          local_1c = local_30 - local_40;
          fVar8 = (float10)(**(code **)(*piVar6 + 0x24))(puVar9,ppiVar10);
          cVar1 = FUN_008c5dfa((float)fVar8,puVar9,ppiVar10);
          if (cVar1 != '\0') {
            if ((float)param_1 < (float)local_8 == ((float)param_1 == (float)local_8)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7c,"t1 <= t2");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_60,"AIPlanInterpreter\\CommonControls.cpp");
              FUN_006018db(3,local_60,0x59,local_7c);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_60);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7c);
            }
            if (((float)param_1 < (float)param_2) &&
               ((float)local_8 < 0.0 == ((float)local_8 == 0.0))) {
              if (0.0 <= (float)param_1) {
                if ((float)param_2 < (float)local_8) {
                  local_8 = (int *)param_2;
                }
                if ((float)param_1 != (float)local_8) {
                  param_2 = (float *)param_1;
                  if ((float)param_1 < local_10) goto LAB_008c622b;
                }
              }
              else {
                fVar8 = (float10)thunk_FUN_004273cc(param_1);
                if (fVar8 <= (float10)(float)local_8) {
LAB_008c622b:
                  uVar5 = 0;
                  goto LAB_008c6291;
                }
              }
            }
          }
        }
      }
      local_c = (undefined4 *)*local_c;
      bVar7 = local_c == local_28;
    }
    uVar5 = 1;
    *param_3 = local_18 * (float)param_2;
    param_3[1] = local_14 * (float)param_2;
    *param_4 = param_2;
LAB_008c6291:
    thunk_FUN_00480254();
  }
  return uVar5;
}


