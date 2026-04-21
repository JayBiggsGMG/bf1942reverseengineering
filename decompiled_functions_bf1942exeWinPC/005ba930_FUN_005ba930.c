// Function: FUN_005ba930
// Address: 005ba930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ba930(void)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float unaff_EBX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float local_24;
  float local_20;
  
  local_24 = 0.0;
  local_20 = 0.0;
  if (DAT_009abd9c != DAT_009abda0) {
    puVar7 = DAT_009abd9c + 1;
    puVar6 = DAT_009abd9c;
    do {
      piVar3 = (int *)(**(code **)(*(int *)*puVar6 + 8))(DAT_008dcbc4);
      if (piVar3 == (int *)0x0) {
        return;
      }
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))();
      fVar1 = (unaff_EBX - *pfVar4) * (unaff_EBX - *pfVar4) +
              (local_24 - pfVar4[1]) * (local_24 - pfVar4[1]) +
              (local_20 - pfVar4[2]) * (local_20 - pfVar4[2]);
      if (fVar1 < _DAT_008d5a38 == (fVar1 == _DAT_008d5a38)) {
        pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))();
        local_20 = pfVar4[1];
        local_24 = *pfVar4;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      else {
        (**(code **)(*piVar3 + 0x14))();
        puVar2 = DAT_009abda0;
        if (puVar7 != DAT_009abda0) {
          puVar5 = puVar7;
          do {
            *(undefined4 *)(((int)puVar6 - (int)puVar7) + (int)puVar5) = *puVar5;
            puVar5 = puVar5 + 1;
          } while (puVar5 != puVar2);
        }
        DAT_009abda0 = DAT_009abda0 + -1;
      }
    } while (puVar6 != DAT_009abda0);
  }
  return;
}


