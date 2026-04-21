/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::validate
 * Entry: 0024e9ac
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::validate() */

undefined8 __thiscall dice::ref2::rend::DX8BlockCluster::validate(DX8BlockCluster *this)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  longlong lVar4;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar5;
  uint uVar9;
  int iVar10;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38 [14];
  
  lVar4 = (longlong)(int)this;
  local_58 = 0xffffffff;
  local_54 = 0xffffffff;
  bVar3 = false;
  local_50 = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  if (this[0x80] == (DX8BlockCluster)0x0) {
    uVar5 = 0;
  }
  else {
    piVar6 = (int *)(**(code **)(*io::cacheManager + 0x10))(io::cacheManager,lVar4 + 0x84);
    if (piVar6 == (int *)0x0) {
      *(int *)(this + 0x7c) = *(int *)(this + 0x40) + *(int *)(this + 0x4c);
    }
    uVar1 = *(uint *)(this + 0x40);
    if (*(int *)(this + 0x7c) == uVar1 + *(int *)(this + 0x4c)) {
      iVar10 = 0;
      for (uVar9 = 0; uVar9 < uVar1; uVar9 = uVar9 + 1) {
        piVar2 = *(int **)(*(int *)(this + 0x3c) + iVar10);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0xc))(piVar6,&local_58,4);
          (**(code **)(*piVar6 + 0xc))(piVar6,&local_54,4);
          (**(code **)(*piVar6 + 0xc))(piVar6,&local_50,4);
          uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2);
          if (((local_54 != uVar7) ||
              (uVar7 = (**(code **)(*piVar2 + 0x54))(piVar2), local_58 != uVar7)) ||
             (uVar7 = (**(code **)(*piVar2 + 0x50))(piVar2), local_50 != uVar7)) {
            bVar3 = true;
          }
        }
        local_4c = (**(code **)(*piVar2 + 0x54))(piVar2);
        local_70 = local_70 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar4 + 0x54,&local_4c,local_70);
        local_48 = (**(code **)(*piVar2 + 0x1c))(piVar2);
        local_6c = local_6c & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar4 + 0x60,&local_48,local_6c);
        local_44 = (**(code **)(*piVar2 + 0x50))(piVar2);
        local_68 = local_68 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar4 + 0x6c,&local_44,local_68);
        iVar8 = (**(code **)(*piVar2 + 0x50))(piVar2);
        iVar10 = iVar10 + 4;
        *(int *)(this + 0x78) = *(int *)(this + 0x78) + iVar8;
      }
      uVar1 = *(uint *)(this + 0x4c);
      iVar10 = 0;
      for (uVar9 = 0; uVar9 < uVar1; uVar9 = uVar9 + 1) {
        piVar2 = *(int **)(*(int *)(this + 0x48) + iVar10);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0xc))(piVar6,&local_58,4);
          (**(code **)(*piVar6 + 0xc))(piVar6,&local_54,4);
          (**(code **)(*piVar6 + 0xc))(piVar6,&local_50,4);
          uVar7 = (**(code **)(*piVar2 + 0x24))(piVar2);
          if (((local_54 != uVar7) ||
              (uVar7 = (**(code **)(*piVar2 + 0x28))(piVar2), local_58 != uVar7)) ||
             (uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2), local_50 != uVar7)) {
            bVar3 = true;
          }
        }
        local_40 = (**(code **)(*piVar2 + 0x28))(piVar2);
        local_64 = local_64 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar4 + 0x54,&local_40,local_64);
        local_3c = (**(code **)(*piVar2 + 0x24))(piVar2);
        local_60 = local_60 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar4 + 0x60,&local_3c,local_60);
        local_38[0] = (**(code **)(*piVar2 + 0x1c))(piVar2);
        local_5c = local_5c & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar4 + 0x6c,local_38,local_5c);
        iVar8 = (**(code **)(*piVar2 + 0x1c))(piVar2);
        iVar10 = iVar10 + 4;
        *(int *)(this + 0x78) = *(int *)(this + 0x78) + iVar8;
      }
    }
    else {
      bVar3 = true;
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))(piVar6);
    }
    if ((io::cacheManager != (int *)0x0) && (bVar3)) {
      (**(code **)(*io::cacheManager + 0x18))(io::cacheManager,lVar4 + 0x84);
    }
    uVar5 = 1;
  }
  return uVar5;
}


