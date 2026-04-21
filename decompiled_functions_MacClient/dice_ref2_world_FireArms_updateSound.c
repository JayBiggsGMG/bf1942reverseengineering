/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::updateSound
 * Entry: 000eacf8
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::updateSound(float) */

void __thiscall dice::ref2::world::FireArms::updateSound(FireArms *this,float param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 uVar7;
  double dVar8;
  
  dVar8 = (double)param_1;
  if (*(int *)(this + 0x100) != 0) {
    uVar2 = bf::SoundSetup::getSoundStreamUpdateFrequency(bf::setup);
    fVar1 = *(float *)(this + 0x238);
    *(float *)(this + 0x238) = (float)((double)*(float *)(this + 0x238) + dVar8);
    *(float *)(this + 0x230) = (float)((double)*(float *)(this + 0x230) + dVar8);
    if (1.0 / (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) < fVar1)
    {
      if ((((this[0x22d] == (FireArms)0x0) || (iVar3 = mags(this), *(int *)(iVar3 + 4) == 0)) ||
          (puVar4 = (undefined4 *)mags(this), *(int *)*puVar4 == 0)) &&
         (this[0x22e] == (FireArms)0x0)) {
        piVar5 = (int *)(**(code **)(**(int **)(this + 0x100) + 0x10))(*(int **)(this + 0x100),0);
        if (piVar5 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar5 + 0x38))(piVar5,5);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0x10))();
          }
          (**(code **)(*piVar5 + 0xc))(piVar5,2);
          (**(code **)(*piVar5 + 0xc))(piVar5,3);
          if (*(float *)(this + 0x234) < *(float *)(this + 0x230)) {
            (**(code **)(*piVar5 + 0xc))(piVar5,4);
            *(float *)(this + 0x230) = 0.0;
            uVar2 = _rand();
            *(float *)(this + 0x234) =
                 (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) /
                 32767.0 + 0.5;
          }
        }
        this[0x22e] = (FireArms)0x1;
      }
      this[0x22d] = (FireArms)0x0;
    }
    uVar7 = SimpleObject::attachToListener((SimpleObject *)this);
    (**(code **)(**(int **)(this + 0x100) + 0x28))(*(int **)(this + 0x100),uVar7);
  }
  return;
}


