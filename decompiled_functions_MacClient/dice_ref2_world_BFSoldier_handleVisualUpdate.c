/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::handleVisualUpdate
 * Entry: 000d4360
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::handleVisualUpdate(float, float) */

void dice::ref2::world::BFSoldier::handleVisualUpdate(float param_1,float param_2)

{
  bool bVar1;
  BFSoldier *in_r3;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_40;
  float local_3c;
  float local_38;
  
  dVar3 = (double)param_2;
  dVar2 = (double)param_1;
  if (in_r3[0x278] != (BFSoldier)0x0) {
    bVar1 = false;
    if (*(float *)(in_r3 + 600) == *(float *)(in_r3 + 0x264)) {
      if (*(float *)(in_r3 + 0x25c) == *(float *)(in_r3 + 0x268)) {
        if (*(float *)(in_r3 + 0x260) == *(float *)(in_r3 + 0x26c)) {
          bVar1 = true;
        }
      }
    }
    if (!bVar1) {
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_40,
                 *(float *)(in_r3 + 600) - *(float *)(in_r3 + 0x264),
                 *(float *)(in_r3 + 0x25c) - *(float *)(in_r3 + 0x268),
                 *(float *)(in_r3 + 0x260) - *(float *)(in_r3 + 0x26c));
      dVar3 = (double)local_3c;
      *(float *)(in_r3 + 0x264) = *(float *)(in_r3 + 0x264) + local_40 * 0.25;
      *(float *)(in_r3 + 0x268) = *(float *)(in_r3 + 0x268) + (float)(dVar3 * 0.25);
      *(float *)(in_r3 + 0x26c) = *(float *)(in_r3 + 0x26c) + local_38 * 0.25;
    }
    dVar5 = (double)*(float *)(in_r3 + 0x274);
    dVar4 = (double)*(float *)(in_r3 + 0x270);
    if (dVar4 != dVar5) {
      dVar3 = (double)_fabs((double)(float)(dVar5 - dVar4),dVar3);
      if ((float)dVar3 <= 0.001) {
        *(float *)(in_r3 + 0x274) = (float)dVar4;
      }
      else {
        *(float *)(in_r3 + 0x274) =
             (float)(dVar5 * 0.699999988079071 + (double)(float)(dVar4 * 0.30000001192092896));
      }
      applyFovModifier(in_r3,*(float *)(in_r3 + 0x274));
    }
  }
  updateAnimations((float)dVar2);
  return;
}


