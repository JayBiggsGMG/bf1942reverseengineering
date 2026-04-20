/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnGroup::calcNewPos
 * Entry: 003bf890
 * Naming: semantic
 */


/* dice::bf::BFSpawnGroup::calcNewPos() */

void __thiscall dice::bf::BFSpawnGroup::calcNewPos(BFSpawnGroup *this)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  char cVar5;
  int iVar4;
  uint uVar6;
  undefined4 *puVar7;
  
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  if (*(int *)(this + 0x24) != 0) {
    uVar6 = 0;
    for (puVar7 = *(undefined4 **)(this + 0x20);
        puVar7 != (undefined4 *)(*(int *)(this + 0x20) + *(int *)(this + 0x24) * 4);
        puVar7 = puVar7 + 1) {
      piVar2 = (int *)getBFSpawnPoint((ISpawnPoint *)*puVar7);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
      while (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar3 != (int *)0x0) goto LAB_003bf994;
        piVar2 = (int *)piVar2[0x14];
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        }
      }
      piVar3 = (int *)0x0;
LAB_003bf994:
      if ((piVar3 == (int *)0x0) || (cVar5 = (**(code **)(*piVar3 + 0xcc))(), cVar5 == '\0')) {
        piVar2 = (int *)getBFSpawnPoint((ISpawnPoint *)*puVar7);
        iVar4 = (**(code **)(*piVar2 + 0x38))();
        uVar6 = uVar6 + 1;
        *(float *)(this + 4) = *(float *)(this + 4) + *(float *)(iVar4 + 0x30);
        *(float *)(this + 8) = *(float *)(this + 8) + *(float *)(iVar4 + 0x34);
        *(float *)(this + 0xc) = *(float *)(this + 0xc) + *(float *)(iVar4 + 0x38);
      }
    }
    if (1 < (int)uVar6) {
      fVar1 = 1.0 / (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
      *(float *)(this + 4) = *(float *)(this + 4) * fVar1;
      *(float *)(this + 8) = *(float *)(this + 8) * fVar1;
      *(float *)(this + 0xc) = *(float *)(this + 0xc) * fVar1;
    }
  }
  this[0x2c] = (BFSpawnGroup)0x0;
  return;
}


