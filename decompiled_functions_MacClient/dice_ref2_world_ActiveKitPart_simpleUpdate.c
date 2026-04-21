/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPart::simpleUpdate
 * Entry: 000c3598
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPart::simpleUpdate() */

void __thiscall dice::ref2::world::ActiveKitPart::simpleUpdate(ActiveKitPart *this)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar5;
  longlong lVar4;
  int *piVar6;
  
  iVar1 = *(int *)(this + 0x4c);
  if (this == (ActiveKitPart *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
  }
  while (piVar6 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c4c5);
    if (piVar5 != (int *)0x0) goto LAB_000c3660;
    piVar6 = (int *)piVar6[0x14];
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
    }
  }
  piVar5 = (int *)0x0;
LAB_000c3660:
  lVar4 = (**(code **)(*piVar5 + 0xc))();
  if (lVar4 != 0) {
    if (*(int *)(this + 0x110) == 0) {
      if (*(float *)(this + 0x11c) == 0.0) {
        *(undefined4 *)(this + 0x110) = 1;
      }
      else {
        *(float *)(this + 0x11c) = 0.0;
      }
    }
    iVar2 = *(int *)(this + 0x110);
    if (iVar2 == 1) {
      *(float *)(this + 0x118) = *(float *)(this + 0x118) + *(float *)(iVar1 + 0x1d8);
      if (*(float *)(iVar1 + 0x1e4) <
          (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x128) ^ 0x80000000) -
                 4503601774854144.0)) {
        piVar6 = (int *)(**(code **)(*(int *)this + 0x74))(this);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
        }
        while (piVar6 != (int *)0x0) {
          if (piVar6 == *(int **)(this + 0x124)) {
            (**(code **)(*piVar6 + 0x94))(piVar6,0,lVar4);
          }
          else {
            (**(code **)(*piVar6 + 0x94))(piVar6,1,lVar4);
          }
          piVar6 = (int *)piVar6[0x15];
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
          }
        }
        if (*(int *)(this + 0x110) != *(int *)(this + 0x114)) {
          piVar6 = *(int **)(this + 0x100);
          if ((piVar6 != (int *)0x0) &&
             (piVar6 = (int *)(**(code **)(*piVar6 + 0x10))(piVar6,0), piVar6 != (int *)0x0)) {
            (**(code **)(*piVar6 + 0xc))(piVar6,1);
          }
          *(undefined4 *)(this + 0x114) = 1;
        }
      }
      else {
        *(uint *)(this + 0x128) = *(uint *)(this + 0x128) + 1;
        piVar6 = (int *)(**(code **)(*(int *)this + 0x74))(this);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
        }
        while (piVar6 != (int *)0x0) {
          if (piVar6 == *(int **)(this + 0x124)) {
            (**(code **)(*piVar6 + 0x94))(piVar6,1,lVar4);
          }
          piVar6 = (int *)piVar6[0x15];
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
          }
        }
      }
    }
    else if (iVar2 < 1) {
      if (-1 < iVar2) {
        *(float *)(this + 0x118) = *(float *)(this + 0x118) + *(float *)(iVar1 + 0x1d4);
        piVar6 = (int *)(**(code **)(*(int *)this + 0x74))(this);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
        }
        while (piVar6 != (int *)0x0) {
          if (piVar6 == *(int **)(this + 0x124)) {
            (**(code **)(*piVar6 + 0x94))(piVar6,1,lVar4);
          }
          else {
            (**(code **)(*piVar6 + 0x94))(piVar6,0,lVar4);
          }
          piVar6 = (int *)piVar6[0x15];
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
          }
        }
        piVar6 = *(int **)(this + 0x100);
        if ((piVar6 != (int *)0x0) &&
           (piVar6 = (int *)(**(code **)(*piVar6 + 0x10))(piVar6,0), piVar6 != (int *)0x0)) {
          (**(code **)(*piVar6 + 0x14))();
          (**(code **)(*piVar6 + 0xc))(piVar6,0);
        }
        *(undefined4 *)(this + 0x114) = 0;
        *(undefined4 *)(this + 0x128) = 0xffffffff;
      }
    }
    else if ((((iVar2 < 6) && (iVar2 < 4)) && (iVar2 != *(int *)(this + 0x114))) &&
            ((piVar6 = *(int **)(this + 0x100), piVar6 != (int *)0x0 &&
             (piVar6 = (int *)(**(code **)(*piVar6 + 0x10))(piVar6,0), piVar6 != (int *)0x0)))) {
      if (*(float *)(this + 0x118) < 1.0) {
        (**(code **)(*piVar6 + 0xc))(piVar6,3);
        *(undefined4 *)(this + 0x114) = 3;
      }
      else {
        (**(code **)(*piVar6 + 0x14))();
        (**(code **)(*piVar6 + 0xc))(piVar6,2);
        *(undefined4 *)(this + 0x114) = 2;
      }
    }
    fVar3 = *(float *)(this + 0x118) - *(float *)(iVar1 + 0x1dc);
    *(float *)(this + 0x118) = fVar3;
    if (fVar3 < 0.0) {
      *(float *)(this + 0x118) = 0.0;
    }
  }
  return;
}


