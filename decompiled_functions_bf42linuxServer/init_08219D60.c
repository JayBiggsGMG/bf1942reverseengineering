// Original: init
// Cleaned: init
// Address: 0x08219D60


/* dice::ref2::world::CompareLodSelector::init(dice::ref2::world::CompareLodSelectorTemplate*) */

int __thiscall
dice::ref2::world::CompareLodSelector::init(CompareLodSelector *this,EVP_PKEY_CTX *ctx)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  longdouble lVar5;
  float local_14;
  
  uVar4 = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  PathLodSelector::init((PathLodSelector *)this,ctx);
  while( true ) {
    iVar2 = (**(code **)(*(int *)ctx + 0x2c))(ctx);
    uVar3 = iVar2 - 1;
    if (uVar3 <= uVar4) break;
    lVar5 = (longdouble)(**(code **)(*(int *)ctx + 0x28))(ctx,uVar4,uVar3,uVar3);
    pfVar1 = *(float **)(this + 0x24);
    local_14 = (float)(lVar5 * lVar5);
    if (pfVar1 == *(float **)(this + 0x28)) {
      std::vector<float,std::allocator<float>>::_M_insert_aux
                ((vector<float,std::allocator<float>> *)(this + 0x20),*(undefined4 *)(this + 0x24),
                 &local_14,extraout_ECX);
    }
    else {
      if (pfVar1 == (float *)0x0) {
        iVar2 = 0;
      }
      else {
        *pfVar1 = (float)(lVar5 * lVar5);
        iVar2 = *(int *)(this + 0x24);
      }
      *(int *)(this + 0x24) = iVar2 + 4;
    }
    uVar4 = uVar4 + 1;
  }
  return uVar3;
}

