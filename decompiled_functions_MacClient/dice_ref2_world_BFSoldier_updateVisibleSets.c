/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::updateVisibleSets
 * Entry: 000d3aa0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::updateVisibleSets() */

void __thiscall dice::ref2::world::BFSoldier::updateVisibleSets(BFSoldier *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  
  iVar1 = *(int *)(this + 0x4c);
  if (this == (BFSoldier *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
  }
  dVar7 = (double)getLevelOfDetail(this);
  *(float *)(this + 0x248) = (float)dVar7;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x74))(piVar4);
  lVar2 = (-(ulonglong)*(uint *)(this + 0x50) | (ulonglong)*(uint *)(this + 0x50)) << 0x20;
  if ((*(ushort *)(this + 0x3f6) & 0x10) != 0) {
    if (this[0x278] == (BFSoldier)0x0) {
      (**(code **)(**(int **)(this + 0x27c) + 0x24))(*(int **)(this + 0x27c),2,0);
    }
    else {
      (**(code **)(**(int **)(this + 0x27c) + 0x24))(*(int **)(this + 0x27c),0,2);
    }
  }
  if (piVar4 != (int *)0x0) {
    dVar7 = 0.0;
    uVar6 = 0;
    iVar5 = 0;
    for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0x15]) {
      if (piVar4 != *(int **)(this + 0x27c)) {
        if ((((ulonglong)*(byte *)(piVar4[0x13] + 0xa8) << 0x20) >> 0x25 & 1) != 0) {
          if ((lVar2 < 0) || (this[0x278] != (BFSoldier)0x0)) {
            (**(code **)(*piVar4 + 0x24))(piVar4,0,0x80);
          }
          else {
            (**(code **)(*piVar4 + 0x24))(piVar4,0x80,0);
          }
        }
        if (uVar6 < *(uint *)(iVar1 + 0x2fc)) {
          if (this[0x278] == (BFSoldier)0x0) {
            dVar8 = (double)*(float *)(*(int *)(iVar1 + 0x2f8) + iVar5 + 4);
            uVar3 = (ulonglong)(LZCOUNT(*(undefined4 *)(iVar5 + *(int *)(iVar1 + 0x2f8))) << 0x20)
                    >> 0x25;
            if (dVar7 <= dVar8) {
              if (dVar8 < (double)*(float *)(this + 0x248)) {
                uVar3 = 0;
              }
            }
            else if (-dVar8 < (double)*(float *)(this + 0x248)) {
              uVar3 = 1;
            }
            else {
              uVar3 = 0;
            }
          }
          else if ((*(int *)(*(int *)(iVar1 + 0x2f8) + iVar5) == 1) && (-1 < lVar2)) {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
          }
          if (uVar3 == 0) {
            (**(code **)(*piVar4 + 0x24))(piVar4,1,0);
          }
          else {
            (**(code **)(*piVar4 + 0x24))(piVar4,0x80000,1);
          }
        }
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 8;
    }
  }
  return;
}


