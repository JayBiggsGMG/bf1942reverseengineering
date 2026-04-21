// Original: addFace
// Cleaned: addFace
// Address: 0x083CAAA0


/* dice::ref2::geom::PortalMesh::Creator::addFace(std::vector<unsigned int, std::allocator<unsigned
   int> > const&) */

int __thiscall dice::ref2::geom::PortalMesh::Creator::addFace(Creator *this,vector *param_1)

{
  uint uVar1;
  vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  *pvVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  size_t __n;
  uint uVar10;
  int iVar11;
  void *local_8c;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  uint local_5c;
  uint local_58;
  undefined4 local_54;
  int local_4c;
  char local_48;
  int local_3c;
  char local_38;
  uint local_2c;
  uint local_28;
  
  puVar7 = *(undefined4 **)(this + 0x18);
  iVar6 = ((int)puVar7 - *(int *)(this + 0x14) >> 2) * -0x55555555;
  if (puVar7 == *(undefined4 **)(this + 0x1c)) {
    std::
    vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>
    ::_M_insert_aux((vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>
                     *)(this + 0x14),*(undefined4 *)(this + 0x18),param_1,iVar6);
  }
  else {
    iVar9 = 0;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[2] = 0;
      iVar9 = *(int *)(param_1 + 4);
      iVar8 = *(int *)param_1;
      *puVar7 = 0;
      iVar9 = iVar9 - iVar8 >> 2;
      puVar7[1] = 0;
      local_8c = (void *)0x0;
      if (iVar9 != 0) {
        local_8c = (void *)std::__default_alloc_template<true,0>::allocate(iVar9 * 4);
      }
      *puVar7 = local_8c;
      puVar7[1] = local_8c;
      puVar7[2] = (void *)((int)local_8c + iVar9 * 4);
      __n = *(int *)(param_1 + 4) - (int)*(void **)param_1;
      memmove(local_8c,*(void **)param_1,__n);
      puVar7[1] = __n + (int)local_8c;
      iVar9 = *(int *)(this + 0x18);
    }
    *(int *)(this + 0x18) = iVar9 + 0xc;
  }
  iVar9 = *(int *)(param_1 + 4);
  iVar8 = *(int *)param_1;
  iVar11 = iVar9 - iVar8;
  for (uVar10 = 0; uVar10 < (uint)(iVar9 - iVar8 >> 2); uVar10 = uVar10 + 1) {
    local_28 = *(uint *)(iVar8 + uVar10 * 4);
    uVar1 = *(uint *)(((uVar10 + 1) % (uint)(iVar11 >> 2)) * 4 + *(int *)param_1);
    local_2c = uVar1;
    if (local_28 < uVar1) {
      local_2c = local_28;
      local_28 = uVar1;
    }
    local_6c = local_2c;
    local_5c = local_2c;
    local_68 = local_28;
    local_58 = local_28;
    local_38 = 0;
    local_64 = 0;
    local_54 = 0;
    std::
    _Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
    ::insert_unique((pair *)&local_4c);
    iVar9 = local_4c;
    local_3c = local_4c;
    local_38 = local_48;
    if (local_48 != '\0') {
      puVar7 = operator_new(0xc);
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *(undefined4 **)(iVar9 + 0x18) = puVar7;
    }
    pvVar2 = *(vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
               **)(local_3c + 0x18);
    piVar3 = *(int **)(pvVar2 + 4);
    local_74 = iVar6;
    local_70 = uVar10;
    if (piVar3 == *(int **)(pvVar2 + 8)) {
      std::
      vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
      ::_M_insert_aux(pvVar2,piVar3,&local_74,piVar3);
    }
    else {
      iVar9 = 0;
      if (piVar3 != (int *)0x0) {
        piVar3[1] = uVar10;
        *piVar3 = iVar6;
        iVar9 = *(int *)(pvVar2 + 4);
      }
      *(int *)(pvVar2 + 4) = iVar9 + 8;
    }
    iVar9 = *(int *)(param_1 + 4);
    iVar8 = *(int *)param_1;
  }
  if (*(int *)(this + 0x34) == *(int *)(this + 0x3c)) {
    std::vector<bool,std::allocator<bool>>::_M_insert_aux
              (this + 0x2c,*(undefined4 *)(this + 0x34),*(undefined4 *)(this + 0x38),0);
  }
  else {
    puVar4 = *(uint **)(this + 0x34);
    uVar5 = *(undefined4 *)(this + 0x38);
    iVar9 = *(int *)(this + 0x38);
    *(int *)(this + 0x38) = iVar9 + 1;
    if (iVar9 + 1 == 0x20) {
      *(undefined4 *)(this + 0x38) = 0;
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + 4;
    }
    *puVar4 = *puVar4 & (1 << ((byte)uVar5 & 0x1f) ^ 0xffffffffU);
  }
  return iVar6;
}

