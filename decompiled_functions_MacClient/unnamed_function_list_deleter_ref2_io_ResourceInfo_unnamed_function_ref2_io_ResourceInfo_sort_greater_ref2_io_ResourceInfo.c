/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::sort<std::greater<dice::ref2::io::ResourceInfo>>
 * Entry: 008473c8
 * Naming: semantic
 */


/* void std::__list_deleter<dice::ref2::io::ResourceInfo,
   std::allocator<dice::ref2::io::ResourceInfo> >::sort<std::greater<dice::ref2::io::ResourceInfo>
   >(std::greater<dice::ref2::io::ResourceInfo>) */

void __thiscall
std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
sort<std::greater<dice::ref2::io::ResourceInfo>>
          (__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
           *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  char cVar7;
  int *piVar8;
  ulonglong uVar9;
  undefined4 uStack0000001c;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  
  uVar1 = *(uint *)this;
  uStack0000001c = param_2;
  if (uVar1 == 2) {
    puVar2 = *(undefined4 **)(this + 8);
    puVar3 = (undefined4 *)puVar2[1];
    cVar7 = dice::ref2::io::operator<((ResourceInfo *)(puVar2 + 2),(ResourceInfo *)(puVar3 + 2));
    if (cVar7 == '\0') {
      return;
    }
    uVar4 = *puVar2;
    *puVar2 = puVar2[1];
    puVar2[1] = uVar4;
    uVar4 = *puVar3;
    *puVar3 = puVar3[1];
    puVar3[1] = uVar4;
    uVar4 = *(undefined4 *)(this + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = uVar4;
    return;
  }
  if (((int)uVar1 < 2) && (-1 < (int)uVar1)) {
    return;
  }
  uVar1 = uVar1 >> 1;
  uVar6 = (ulonglong)uVar1;
  piVar8 = *(int **)(this + 8);
  if (uVar6 != 0) {
    uVar9 = (uVar6 << 0x20) >> 0x23;
    if (uVar9 != 0) {
      do {
        piVar8 = *(int **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(piVar8[1] + 4) + 4)
                                                              + 4) + 4) + 4) + 4) + 4);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar6 = uVar6 & 7;
      if ((uVar1 & 7) == 0) goto LAB_008474b0;
    }
    do {
      piVar8 = (int *)piVar8[1];
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
LAB_008474b0:
  __list_deleter((allocator *)&local_24);
  iVar5 = *(int *)(this + 4);
  *(undefined4 *)(*piVar8 + 4) = *(undefined4 *)(iVar5 + 4);
  **(int **)(iVar5 + 4) = *piVar8;
  *(int **)(local_20 + 4) = piVar8;
  *piVar8 = local_20;
  *(int **)(iVar5 + 4) = &local_20;
  local_24 = *(int *)this - uVar1;
  *(uint *)this = uVar1;
  local_20 = iVar5;
  sort<std::greater<dice::ref2::io::ResourceInfo>>(this,uStack0000001c);
  sort<std::greater<dice::ref2::io::ResourceInfo>>
            ((__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
              *)&local_24,uStack0000001c);
  merge<std::greater<dice::ref2::io::ResourceInfo>>(this,&local_24,uStack0000001c);
  local_2c = local_1c;
  local_28 = &local_20;
  erase(auStack_30,&local_24,&local_2c,&local_28);
  return;
}


