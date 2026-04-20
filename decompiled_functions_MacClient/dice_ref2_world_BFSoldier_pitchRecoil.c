/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::pitchRecoil
 * Entry: 000dfb98
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::pitchRecoil() */

double __thiscall dice::ref2::world::BFSoldier::pitchRecoil(BFSoldier *this)

{
  int *piVar1;
  double dVar2;
  
  if (*(int *)(this + 0x3c8) == -1) {
    dVar2 = 0.0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)this + 0x104))();
    if (piVar1 == (int *)0x0) {
      dVar2 = 0.0;
    }
    else if (*(char *)(piVar1[0x13] + 0x3d8) == '\0') {
      dVar2 = 0.0;
      *(undefined4 *)(this + 0x56c) = 0;
    }
    else if (*(char *)(piVar1[0x13] + 0x3d9) == '\0') {
      dVar2 = (double)(**(code **)(*piVar1 + 0x164))();
      dVar2 = (double)(float)((double)(*(float *)(this + 0x570) *
                                      *(float *)(&recoilTabel2 + *(int *)(this + 0x56c) * 4)) *
                             dVar2);
    }
    else {
      dVar2 = (double)(**(code **)(*piVar1 + 0x164))();
      dVar2 = (double)(float)((double)(*(float *)(this + 0x570) *
                                      *(float *)(&recoilTabel + *(int *)(this + 0x56c) * 4)) * dVar2
                             );
    }
  }
  return dVar2;
}


