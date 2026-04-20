/*
 * Program: BF1942_r.exe
 * Function: FUN_008bf08c
 * Entry: 008bf08c
 * Naming: address-based
 */


bool FUN_008bf08c(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float fVar5;
  undefined1 local_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar3 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar3) = "AIBotActionPlan\\BAPCConPrecision3d.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar3) = 0x46;
  cVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))();
  if ((cVar2 != '\0') && (iVar3 = FUN_007f13a4(*(undefined4 *)(in_ECX + 8)), iVar3 != 0)) {
    (**(code **)(*param_1 + 0xcc))();
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x38))(&local_8);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))(&local_2c);
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x24))();
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x34))(&local_14);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    iVar3 = **(int **)(in_ECX + 0x10);
    fVar4 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    (**(code **)(iVar3 + 0x3c))(&local_20,(float)((float10)local_8 - fVar4));
    thunk_FUN_0046e4f4(local_38,&local_14);
    fVar4 = (float10)thunk_FUN_00428c37();
    if (*(char *)(in_ECX + 0x14) == '\0') {
      if (fVar4 < (float10)*(float *)(in_ECX + 0xc) == (fVar4 == (float10)*(float *)(in_ECX + 0xc)))
      {
        return false;
      }
      fVar4 = (float10)(**(code **)(*DAT_00d35240 + 4))();
      FUN_008347f8((float)fVar4);
      return true;
    }
    if ((*(float *)(in_ECX + 0x18) <= 0.01) ||
       (fVar4 < (float10)*(float *)(in_ECX + 0x18) == (fVar4 == (float10)*(float *)(in_ECX + 0x18)))
       ) {
      bVar1 = *(float *)(in_ECX + 0x18) < *(float *)(in_ECX + 0xc) !=
              (*(float *)(in_ECX + 0x18) == *(float *)(in_ECX + 0xc));
      if (bVar1) {
        fVar4 = (float10)(**(code **)(*DAT_00d35240 + 4))();
        FUN_008347f8((float)fVar4);
      }
      fVar5 = std::numeric_limits<float>::max();
      *(float *)(in_ECX + 0x18) = fVar5;
      return bVar1;
    }
    *(float *)(in_ECX + 0x18) = (float)fVar4;
    if (fVar4 < (float10)*(float *)(in_ECX + 0xc) != (fVar4 == (float10)*(float *)(in_ECX + 0xc))) {
      fVar4 = (float10)(**(code **)(*DAT_00d35240 + 4))();
      FUN_008347f8((float)fVar4);
    }
  }
  return false;
}


