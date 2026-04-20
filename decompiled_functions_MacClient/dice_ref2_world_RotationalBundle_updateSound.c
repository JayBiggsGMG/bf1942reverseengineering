/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundle::updateSound
 * Entry: 00193150
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundle::updateSound() */

void __thiscall dice::ref2::world::RotationalBundle::updateSound(RotationalBundle *this)

{
  int iVar1;
  undefined1 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if ((*(int *)(this + 0x100) != 0) &&
     (iVar1 = (**(code **)(**(int **)(this + 0x4c) + 0xc))(), iVar1 != 0x94ae)) {
    iVar1 = *(int *)(this + 0x4c);
    dVar3 = (double)_fabs((double)*(float *)(iVar1 + 0x1d0));
    dVar4 = (double)(float)dVar3;
    dVar3 = (double)_fabs((double)*(float *)(this + 0x11c));
    dVar4 = (double)(float)((double)(float)dVar3 + dVar4);
    dVar3 = (double)_fabs((double)*(float *)(iVar1 + 0x1cc));
    dVar5 = (double)(float)dVar3;
    dVar3 = (double)_fabs((double)*(float *)(this + 0x118));
    dVar3 = (double)(float)((double)(float)dVar3 + dVar5);
    if (dVar3 < dVar4) {
      dVar3 = dVar4;
    }
    dVar4 = (double)_fabs((double)*(float *)(iVar1 + 0x1d4));
    dVar5 = (double)(float)dVar4;
    dVar4 = (double)_fabs((double)*(float *)(this + 0x120));
    dVar4 = (double)(float)((double)(float)dVar4 + dVar5);
    if (dVar4 < dVar3) {
      dVar4 = dVar3;
    }
    if (this[0x149] != (RotationalBundle)0x0) {
      dVar4 = 0.0;
    }
    if (dVar4 <= 0.0) {
      (**(code **)(**(int **)(this + 0x100) + 0x18))();
    }
    else {
      (**(code **)(**(int **)(this + 0x100) + 0x14))();
      (**(code **)(**(int **)(this + 0x100) + 0x1c))(dVar4,*(int **)(this + 0x100),0);
      uVar2 = SimpleObject::attachToListener((SimpleObject *)this);
      (**(code **)(**(int **)(this + 0x100) + 0x28))(*(int **)(this + 0x100),uVar2);
    }
  }
  return;
}


