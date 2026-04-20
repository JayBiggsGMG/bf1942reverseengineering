// Original: calcNewPos
// Cleaned: calcNewPos
// Address: 0x0816DE00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::BFSpawnGroup::calcNewPos() */

void __thiscall dice::bf::BFSpawnGroup::calcNewPos(BFSpawnGroup *this)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBX;
  int local_34;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  puVar3 = *(undefined4 **)(this + 0x18);
  if (*(int *)(this + 0x1c) - (int)puVar3 >> 2 != 0) {
    local_34 = 0;
    if (puVar3 != *(undefined4 **)(this + 0x1c)) {
      do {
        piVar4 = (int *)getBFSpawnPoint((ISpawnPoint *)*puVar3);
        piVar5 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar4 + 8))
                                    (piVar4,ref2::world::IID_ICompositeObject,unaff_EBX,unaff_EBX);
        }
        while (unaff_EBX = piVar5, unaff_EBX != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*unaff_EBX + 0x28))(unaff_EBX,0xc4a4,0xc4a4,unaff_EBX);
          if (piVar5 != (int *)0x0) goto LAB_0816debf;
          piVar4 = (int *)unaff_EBX[0x14];
          piVar5 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar4 + 8))
                                      (piVar4,ref2::world::IID_ICompositeObject,unaff_EBX,unaff_EBX)
            ;
          }
        }
        piVar5 = (int *)0x0;
LAB_0816debf:
        if ((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0xcc))(piVar5), cVar2 == '\0')
           ) {
          piVar5 = (int *)getBFSpawnPoint((ISpawnPoint *)*puVar3);
          iVar6 = (**(code **)(*piVar5 + 0x40))(piVar5);
          *(float *)(this + 4) = *(float *)(iVar6 + 0x30) + *(float *)(this + 4);
          *(float *)(this + 8) = *(float *)(iVar6 + 0x34) + *(float *)(this + 8);
          *(float *)(this + 0xc) = *(float *)(iVar6 + 0x38) + *(float *)(this + 0xc);
          local_34 = local_34 + 1;
        }
        puVar3 = puVar3 + 1;
      } while (puVar3 != *(undefined4 **)(this + 0x1c));
    }
    if (1 < local_34) {
      fVar1 = _DAT_0866ebd4 / (float)local_34;
      *(float *)(this + 4) = *(float *)(this + 4) * fVar1;
      *(float *)(this + 8) = *(float *)(this + 8) * fVar1;
      *(float *)(this + 0xc) = fVar1 * *(float *)(this + 0xc);
    }
  }
  this[0x24] = (BFSpawnGroup)0x0;
  return;
}

