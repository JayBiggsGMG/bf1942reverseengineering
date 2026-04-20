/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPAltitudePatrol::getUrgency
 * Entry: 00707d1c
 * Naming: semantic
 */


/* dice::bf::ai::WPAltitudePatrol::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

double dice::bf::ai::WPAltitudePatrol::getUrgency(Pos3 *param_1,Bot *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  undefined1 auStack_20 [4];
  Pos3 *local_1c;
  undefined1 auStack_18 [4];
  undefined4 local_14 [5];
  
  if (param_1[6] == (Pos3)0x0) {
    iVar2 = *(int *)(param_1 + 0x20);
    fVar1 = *(float *)(param_2 + 8) - *(float *)(iVar2 + 0x10);
    fVar3 = *(float *)param_2 - *(float *)(iVar2 + 8);
    if (fVar3 * fVar3 + fVar1 * fVar1 < *(float *)(param_1 + 8) * *(float *)(param_1 + 8)) {
      dVar4 = (double)_fabs((double)(*(float *)(param_2 + 4) - *(float *)(iVar2 + 8)));
      if ((float)dVar4 < *(float *)(param_1 + 0xc)) {
        local_1c = param_1 + 0x1c;
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                  (auStack_20,(longlong)(int)param_1 + 0x18,&local_1c,iVar2 + 8);
        local_14[0] = *(undefined4 *)(param_1 + 0x20);
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                  (auStack_18,(longlong)(int)param_1 + 0x18,local_14);
        param_1[4] = (Pos3)0x1;
      }
    }
    fVar1 = 1.0;
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}


