// Original: operator+=
// Cleaned: operator
// Address: 0x0837D640


/* dice::ref2::Polynom::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Polynom const&) */

Polynom * __thiscall dice::ref2::Polynom::operator+=(Polynom *this,Polynom *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  uVar4 = *(int *)(this + 4) - *(int *)this >> 2;
  iVar7 = *(int *)param_1;
  uVar11 = *(int *)(param_1 + 4) - iVar7 >> 2;
  if (uVar4 < uVar11) {
    local_18 = 0;
    if (uVar11 < uVar4) {
      std::vector<float,std::allocator<float>>::erase
                (local_14,this,uVar11 * 4 + *(int *)this,*(undefined4 *)(this + 4));
    }
    else {
      std::vector<float,std::allocator<float>>::_M_fill_insert
                ((vector<float,std::allocator<float>> *)this,*(undefined4 *)(this + 4),
                 uVar11 - uVar4,&local_18);
    }
    uVar10 = 0;
    if (uVar4 != 0) {
      iVar5 = 0;
      iVar7 = *(int *)this;
      do {
        pfVar8 = (float *)(iVar7 + iVar5);
        uVar10 = uVar10 + 1;
        pfVar6 = (float *)(*(int *)param_1 + iVar5);
        pfVar9 = (float *)(iVar7 + iVar5);
        iVar5 = iVar5 + 4;
        *pfVar8 = *pfVar6 + *pfVar9;
      } while (uVar10 < uVar4);
    }
    if (uVar10 < uVar11) {
      iVar5 = *(int *)this;
      iVar7 = uVar10 * 4;
      do {
        uVar10 = uVar10 + 1;
        *(undefined4 *)(iVar5 + iVar7) = *(undefined4 *)(*(int *)param_1 + iVar7);
        iVar7 = iVar7 + 4;
      } while (uVar10 < uVar11);
    }
  }
  else {
    uVar10 = 0;
    if (uVar11 != 0) {
      iVar5 = *(int *)this;
      uVar10 = 0;
      while( true ) {
        iVar3 = uVar10 * 4;
        pfVar9 = (float *)(iVar5 + iVar3);
        uVar10 = uVar10 + 1;
        iVar5 = *(int *)this;
        *pfVar9 = *(float *)(iVar3 + iVar7) + *(float *)(iVar3 + iVar5);
        if (uVar11 <= uVar10) break;
        iVar7 = *(int *)param_1;
      }
    }
    if (uVar10 < uVar4) {
      iVar7 = uVar10 * 4;
      iVar5 = *(int *)this;
      do {
        puVar1 = (undefined4 *)(iVar7 + iVar5);
        puVar2 = (undefined4 *)(iVar5 + iVar7);
        uVar10 = uVar10 + 1;
        iVar7 = iVar7 + 4;
        *puVar1 = *puVar2;
      } while (uVar10 < uVar4);
    }
  }
  return this;
}

