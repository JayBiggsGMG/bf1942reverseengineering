/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::changeOfsRndTexPos
 * Entry: 003568f0
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::changeOfsRndTexPos(float) */

void dice::ref2::fx::Sky::changeOfsRndTexPos(float param_1)

{
  CloudLayer *this;
  int iVar1;
  double extraout_f1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  iVar1 = FUN_007a44cc((double)param_1);
  *(float *)(iVar1 + 0x4c) = (float)extraout_f1;
  dVar4 = 4503601774854144.0;
  dVar5 = 1000.0;
  dVar2 = extraout_f1;
  for (this = *(CloudLayer **)(iVar1 + 0x18); this != (CloudLayer *)0x0;
      this = *(CloudLayer **)(this + 0x7c)) {
    iVar1 = _rand();
    dVar3 = (double)(float)((double)(float)(dVar2 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                     iVar1 % 1000 ^
                                                                                     0x80000000) -
                                                                   dVar4)) / dVar5);
    iVar1 = _rand();
    CloudLayer::setTexPos
              (this,(float)dVar3,
               (float)((double)(float)(dVar2 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                iVar1 % 1000 ^
                                                                                0x80000000) - dVar4)
                                      ) / dVar5));
  }
  FUN_007a4518();
  return;
}


