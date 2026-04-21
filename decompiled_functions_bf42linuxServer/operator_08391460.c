// Original: operator=
// Cleaned: operator
// Address: 0x08391460


/* dice::ref2::geom::BSpline::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::geom::BSpline const&) */

BSpline * __thiscall dice::ref2::geom::BSpline::operator=(BSpline *this,BSpline *param_1)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  vector *pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  vector<float,std::allocator<float>> *this_00;
  undefined4 *puVar9;
  uint uVar10;
  
  puVar8 = *(undefined4 **)(this + 0x10);
  if (puVar8 != (undefined4 *)0x0) {
    puVar9 = puVar8 + puVar8[-1] * 3;
    while (puVar8 != puVar9) {
      pfVar1 = (float *)puVar9[-3];
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (pfVar1,puVar9[-1] - (int)pfVar1 >> 2);
      puVar9 = puVar9 + -3;
      puVar8 = *(undefined4 **)(this + 0x10);
    }
    operator_delete__(puVar8 + -1);
  }
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x14));
  }
  iVar4 = *(int *)(param_1 + 8);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(this + 8) = iVar4;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  this[0x18] = param_1[0x18];
  piVar2 = operator_new__(iVar4 * 0xc + 4);
  *piVar2 = iVar4;
  piVar3 = piVar2 + 1;
  while (iVar4 = iVar4 + -1, iVar4 != -1) {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3 = piVar3 + 3;
  }
  *(int **)(this + 0x10) = piVar2 + 1;
  uVar10 = 0;
  iVar4 = getSampleCount(this);
  pvVar5 = operator_new__(iVar4 << 2);
  *(void **)(this + 0x14) = pvVar5;
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = 0;
    do {
      this_00 = (vector<float,std::allocator<float>> *)(*(int *)(this + 0x10) + iVar4);
      uVar10 = uVar10 + 1;
      pvVar6 = (vector *)(*(int *)(param_1 + 0x10) + iVar4);
      iVar4 = iVar4 + 0xc;
      std::vector<float,std::allocator<float>>::operator=(this_00,pvVar6);
    } while (uVar10 < *(uint *)(param_1 + 8));
  }
  for (uVar10 = 0; uVar7 = getSampleCount(param_1), uVar10 < uVar7; uVar10 = uVar10 + 1) {
    *(undefined4 *)(*(int *)(this + 0x14) + uVar10 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar10 * 4);
  }
  return this;
}

