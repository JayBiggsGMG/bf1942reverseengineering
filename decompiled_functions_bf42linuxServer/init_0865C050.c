// Original: init
// Cleaned: init
// Address: 0x0865C050


/* dice::bf::ai::CustomCurve::init() */

int __thiscall dice::bf::ai::CustomCurve::init(CustomCurve *this,EVP_PKEY_CTX *ctx)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  longdouble lVar7;
  
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  iVar6 = 0;
  iVar5 = (int)ROUND((*(float *)(this + 0x10) - *(float *)(this + 0xc)) / *(float *)(this + 0x14));
  *(int *)(this + 8) = iVar5;
  pvVar4 = operator_new__(iVar5 * 4 + 4);
  fVar1 = *(float *)(this + 0xc);
  *(void **)(this + 4) = pvVar4;
  uVar2 = *(uint *)(this + 8);
  fVar3 = *(float *)(this + 0x10) - fVar1;
  if (uVar2 < 0x80000000) {
    iVar5 = 0;
    while( true ) {
      lVar7 = (longdouble)(**(code **)this)((float)iVar5 * (fVar3 / (float)(int)uVar2) + fVar1);
      *(float *)(*(int *)(this + 4) + iVar6 * 4) = (float)lVar7;
      iVar6 = iVar6 + 1;
      if (*(int *)(this + 8) < iVar5 + 1) break;
      fVar1 = *(float *)(this + 0xc);
      iVar5 = iVar5 + 1;
    }
  }
  lVar7 = (longdouble)(**(code **)this)(*(undefined4 *)(this + 0xc));
  **(float **)(this + 4) = (float)lVar7;
  lVar7 = (longdouble)(**(code **)this)(*(undefined4 *)(this + 0x10));
  iVar5 = *(int *)(this + 4);
  *(float *)(iVar5 + *(int *)(this + 8) * 4) = (float)lVar7;
  return iVar5;
}

