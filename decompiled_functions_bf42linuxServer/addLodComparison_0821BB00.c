// Original: addLodComparison
// Cleaned: addLodComparison
// Address: 0x0821BB00


/* dice::ref2::world::DistCompareLodSelectorTemplate::addLodComparison(float) */

void __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::addLodComparison
          (DistCompareLodSelectorTemplate *this,float param_1)

{
  float *pfVar1;
  int iVar2;
  int local_14;
  
  std::
  lower_bound<__gnu_cxx::__normal_iterator<float*,std::vector<float,std::allocator<float>>>,float>
            (&local_14,*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),&param_1);
  pfVar1 = *(float **)(this + 0x14);
  if ((pfVar1 == *(float **)(this + 0x18)) || (local_14 != *(int *)(this + 0x14))) {
    std::vector<float,std::allocator<float>>::_M_insert_aux
              ((vector<float,std::allocator<float>> *)(this + 0x10),local_14,&param_1,pfVar1);
  }
  else {
    iVar2 = 0;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = param_1;
      iVar2 = *(int *)(this + 0x14);
    }
    *(int *)(this + 0x14) = iVar2 + 4;
  }
  return;
}

