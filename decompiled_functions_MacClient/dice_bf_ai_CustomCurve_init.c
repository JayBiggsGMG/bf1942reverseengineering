/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CustomCurve::init
 * Entry: 006087ec
 * Naming: semantic
 */


/* dice::bf::ai::CustomCurve::init() */

void __thiscall dice::bf::ai::CustomCurve::init(CustomCurve *this)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  iVar3 = (int)((*(float *)(this + 0x10) - *(float *)(this + 0xc)) / *(float *)(this + 0x14));
  *(int *)(this + 8) = iVar3;
  pvVar1 = operator_new__((iVar3 + 1) * 4);
  *(void **)(this + 4) = pvVar1;
  dVar6 = 4503601774854144.0;
  iVar3 = 0;
  dVar5 = (double)((*(float *)(this + 0x10) - *(float *)(this + 0xc)) /
                  (float)((double)CONCAT44(0x43300000,*(uint *)(this + 8) ^ 0x80000000) -
                         4503601774854144.0));
  for (uVar2 = 0; (int)uVar2 <= *(int *)(this + 8); uVar2 = uVar2 + 1) {
    dVar4 = (double)(**(code **)this)((double)(*(float *)(this + 0xc) +
                                              (float)(((double)CONCAT44(0x43300000,
                                                                        uVar2 ^ 0x80000000) - dVar6)
                                                     * dVar5)));
    *(float *)(*(int *)(this + 4) + iVar3) = (float)dVar4;
    iVar3 = iVar3 + 4;
  }
  dVar5 = (double)(**(code **)this)((double)*(float *)(this + 0xc));
  **(float **)(this + 4) = (float)dVar5;
  dVar5 = (double)(**(code **)this)((double)*(float *)(this + 0x10));
  *(float *)(*(int *)(this + 4) + *(int *)(this + 8) * 4) = (float)dVar5;
  return;
}


