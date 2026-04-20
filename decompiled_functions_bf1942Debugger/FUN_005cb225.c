/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb225
 * Entry: 005cb225
 * Naming: address-based
 */


void FUN_005cb225(undefined4 *param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined1 *puVar10;
  undefined1 local_18 [12];
  int local_c;
  int *local_8;
  
  if (((uint)param_2 & 4) == 0) {
    iVar6 = in_ECX[0x13];
    local_c = (**(code **)(*DAT_00c285dc + 0x2c))();
    puVar7 = (undefined4 *)0x0;
    local_8 = (int *)0x0;
    if ((in_ECX[0x4e] != 0) && (*(char *)(in_ECX[0x4e] + 0x120) == '\0')) {
      if (in_ECX[0x14] == 0) {
        fVar1 = (float)in_ECX[0x4d] - (float)param_1;
        in_ECX[0x4d] = (int)fVar1;
        if (0.0 <= fVar1) {
          param_2 = *(float *)(iVar6 + 0x21c);
          puVar8 = *(undefined4 **)(local_c + 4);
          if (puVar8 != (undefined4 *)0x0) {
            puVar7 = (undefined4 *)*puVar8;
          }
          param_1 = puVar7;
          if (puVar7 != puVar8) {
            do {
              piVar2 = (int *)thunk_FUN_004204e0();
              if ((*(char *)((int)piVar2 + 0xa9) != '\0') && (piVar2[0x2b] == in_ECX[0x4c])) {
                iVar3 = (**(code **)(*piVar2 + 0x38))();
                iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
                if (iVar3 == 0x9493) {
                  piVar4 = (int *)(**(code **)(*piVar2 + 0x38))();
                  uVar5 = (**(code **)(*piVar4 + 0x34))();
                  puVar10 = local_18;
                  (**(code **)(*in_ECX + 0x34))(puVar10,uVar5);
                  thunk_FUN_0046e4f4(puVar10,uVar5);
                  fVar9 = (float10)thunk_FUN_00428c37();
                  fVar9 = (float10)thunk_FUN_004273e3((float)fVar9);
                  if (fVar9 < (float10)param_2) {
                    param_2 = (float)fVar9;
                    local_8 = piVar2;
                  }
                }
              }
              param_1 = (undefined4 *)*param_1;
            } while (param_1 != *(undefined4 **)(local_c + 4));
            if (local_8 != (int *)0x0) {
              FUN_005cb0ee();
              (**(code **)(*DAT_00c06104 + 0x68))(local_8,2,0,0xffffffff,0xffffffff);
              return;
            }
          }
          param_2 = *(float *)(iVar6 + 0x21c);
          puVar7 = *(undefined4 **)(local_c + 4);
          if (puVar7 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = (undefined4 *)*puVar7;
          }
          if (puVar8 != puVar7) {
            do {
              piVar2 = (int *)thunk_FUN_004204e0();
              if ((*(char *)((int)piVar2 + 0xa9) != '\0') && (piVar2[0x2b] != in_ECX[0x4c])) {
                iVar6 = (**(code **)(*piVar2 + 0x38))();
                iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
                if (iVar6 == 0x9493) {
                  piVar4 = (int *)(**(code **)(*piVar2 + 0x38))();
                  uVar5 = (**(code **)(*piVar4 + 0x34))();
                  puVar10 = local_18;
                  (**(code **)(*in_ECX + 0x34))(puVar10,uVar5);
                  thunk_FUN_0046e4f4(puVar10,uVar5);
                  fVar9 = (float10)thunk_FUN_00428c37();
                  fVar9 = (float10)thunk_FUN_004273e3((float)fVar9);
                  if (fVar9 < (float10)param_2) {
                    param_2 = (float)fVar9;
                    local_8 = piVar2;
                  }
                }
              }
              puVar8 = (undefined4 *)*puVar8;
            } while (puVar8 != *(undefined4 **)(local_c + 4));
            if (local_8 != (int *)0x0) {
              iVar6 = *DAT_00c06104;
              (**(code **)(*local_8 + 0x38))(1);
              (**(code **)(iVar6 + 0x40))();
            }
          }
        }
        else {
          FUN_005cb0ee();
        }
      }
      else {
        in_ECX[0x4d] = *(int *)(iVar6 + 0x220);
      }
    }
  }
  return;
}


