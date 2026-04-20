// Original: init
// Cleaned: init
// Address: 0x0821B310


/* dice::ref2::world::DistCompareLodSelector2::init(dice::ref2::world::DistCompareLodSelectorTemplate2*)
    */

int __thiscall
dice::ref2::world::DistCompareLodSelector2::init(DistCompareLodSelector2 *this,EVP_PKEY_CTX *ctx)

{
  float *pfVar1;
  DistCompareLodSelector2 DVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longdouble lVar6;
  float local_14;
  
  uVar5 = 0;
  PathLodSelector::init((PathLodSelector *)this,ctx);
  this[0x20] = (DistCompareLodSelector2)0x0;
  DVar2 = (DistCompareLodSelector2)(**(code **)(*(int *)ctx + 0x38))(ctx);
  this[0x21] = DVar2;
  m_comparisonLodSelectorValue = 0;
  while( true ) {
    iVar3 = (**(code **)(*(int *)ctx + 0x30))(ctx);
    uVar4 = iVar3 - 1;
    if (uVar4 <= uVar5) break;
    lVar6 = (longdouble)(**(code **)(*(int *)ctx + 0x2c))(ctx,uVar5,uVar4,uVar4);
    pfVar1 = *(float **)(this + 0x28);
    local_14 = (float)(lVar6 * lVar6);
    if (pfVar1 == *(float **)(this + 0x2c)) {
      std::vector<float,std::allocator<float>>::_M_insert_aux
                ((vector<float,std::allocator<float>> *)(this + 0x24),*(undefined4 *)(this + 0x28),
                 &local_14,pfVar1);
    }
    else {
      if (pfVar1 == (float *)0x0) {
        iVar3 = 0;
      }
      else {
        *pfVar1 = (float)(lVar6 * lVar6);
        iVar3 = *(int *)(this + 0x28);
      }
      *(int *)(this + 0x28) = iVar3 + 4;
    }
    uVar5 = uVar5 + 1;
  }
  return uVar4;
}

