/*
 * Program: BF1942_r.exe
 * Function: FUN_00772210
 * Entry: 00772210
 * Naming: address-based
 */


void FUN_00772210(float param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float10 fVar8;
  undefined4 local_58 [7];
  float local_3c [3];
  undefined2 local_30;
  ushort uStack_2e;
  undefined2 uStack_2c;
  ushort uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = **(int **)(in_ECX + 4);
  local_20 = in_ECX;
  if ((int *)local_1c != *(int **)(in_ECX + 4)) {
    do {
      iVar4 = local_1c;
      pfVar5 = *(float **)(local_1c + 0x10);
      pfVar7 = local_3c;
      for (iVar3 = 7; pfVar5 = pfVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar7 = *pfVar5;
        pfVar7 = pfVar7 + 1;
      }
      local_8 = local_3c[0] * param_1;
      fmod((double)local_8,1.0);
      fVar8 = (float10)thunk_FUN_00420180();
      local_18 = (float)(fVar8 * (float10)param_2);
      local_8 = local_3c[1] * param_1;
      fmod((double)local_8,1.0);
      fVar8 = (float10)thunk_FUN_00420180();
      local_14 = (float)(fVar8 * (float10)param_2);
      local_8 = local_3c[2] * param_1;
      fmod((double)local_8,1.0);
      fVar8 = (float10)thunk_FUN_00420180();
      local_10 = (float)(fVar8 * (float10)param_2);
      local_8 = (float)CONCAT22(uStack_26,uStack_28) * param_1;
      fmod((double)local_8,1.0);
      fVar8 = (float10)thunk_FUN_00420180();
      local_c = (float)(fVar8 * (float10)param_2);
      local_8 = (float)(int)((uint)uStack_2a - (uint)uStack_2e) * param_1;
      fmod((double)local_8,1.0);
      fVar8 = (float10)thunk_FUN_00420180();
      FUN_00770b04(local_18,local_14,local_10,CONCAT22(uStack_2e,local_30),
                   CONCAT22(uStack_2c,uStack_2e),CONCAT22(uStack_2a,uStack_2c),
                   CONCAT22(uStack_28,uStack_2a),local_c,(float)(fVar8 * (float10)param_2));
      puVar1 = (undefined4 *)thunk_FUN_00494e6c();
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *(undefined2 *)puVar1 = *(undefined2 *)(iVar4 + 0xc);
        puVar6 = local_58;
        puVar2 = puVar1;
        for (iVar4 = 7; puVar2 = puVar2 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar2 = *puVar6;
          puVar6 = puVar6 + 1;
        }
      }
      puVar2 = (undefined4 *)FUN_00771fcb();
      *puVar2 = puVar1;
      FUN_00770fd8();
    } while (local_1c != *(int *)(local_20 + 4));
  }
  return;
}


