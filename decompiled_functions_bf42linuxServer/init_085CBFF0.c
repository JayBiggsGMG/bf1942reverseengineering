// Original: init
// Cleaned: init
// Address: 0x085CBFF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPScoutInfantery::init(dice::ref2::Vec3 const&, dice::bf::ai::Bot*) */

int __thiscall dice::bf::ai::BBPScoutInfantery::init(BBPScoutInfantery *this,EVP_PKEY_CTX *ctx)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int *in_stack_0000000c;
  
  iVar4 = (**(code **)(*in_stack_0000000c + 0xe0))();
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + iVar4 * 0xc);
  *puVar1 = *(undefined4 *)ctx;
  puVar1[1] = *(undefined4 *)(ctx + 4);
  puVar1[2] = *(undefined4 *)(ctx + 8);
  iVar4 = (**(code **)(*in_stack_0000000c + 0xe0))();
  pfVar2 = (float *)(*(int *)(this + 0xc) + iVar4 * 0xc);
  fVar3 = pfVar2[2] * pfVar2[2] + pfVar2[1] * pfVar2[1] + *pfVar2 * *pfVar2;
  if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar3)) {
      fVar3 = 1.0 / SQRT(fVar3);
      *pfVar2 = *pfVar2 * fVar3;
      pfVar2[1] = pfVar2[1] * fVar3;
      pfVar2[2] = fVar3 * pfVar2[2];
    }
    else {
      *pfVar2 = 0.0;
      pfVar2[1] = 0.0;
      pfVar2[2] = 0.0;
    }
  }
  iVar4 = (**(code **)(*in_stack_0000000c + 0xe0))();
  *(undefined1 *)(iVar4 + *(int *)(this + 4)) = 1;
  return iVar4;
}

