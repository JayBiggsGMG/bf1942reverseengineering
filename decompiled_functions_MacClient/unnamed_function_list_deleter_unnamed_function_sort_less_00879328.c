/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<void_const*,std::allocator<void_const*>>::sort<std::less<void_const*>>
 * Entry: 00879328
 * Naming: semantic
 */


/* void std::__list_deleter<void const*, std::allocator<void const*> >::sort<std::less<void const*>
   >(std::less<void const*>) */

void __thiscall
std::__list_deleter<void_const*,std::allocator<void_const*>>::sort<std::less<void_const*>>
          (__list_deleter<void_const*,std::allocator<void_const*>> *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined4 uStack0000001c;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  
  uVar1 = *(uint *)this;
  if (uVar1 == 2) {
    piVar6 = *(int **)(this + 8);
    puVar2 = (undefined4 *)piVar6[1];
    if ((uint)piVar6[2] <= (uint)puVar2[2]) {
      return;
    }
    iVar4 = *piVar6;
    *piVar6 = (int)puVar2;
    piVar6[1] = iVar4;
    uVar3 = *puVar2;
    *puVar2 = puVar2[1];
    puVar2[1] = uVar3;
    uVar3 = *(undefined4 *)(this + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = uVar3;
    return;
  }
  if (((int)uVar1 < 2) && (-1 < (int)uVar1)) {
    return;
  }
  uVar1 = uVar1 >> 1;
  uVar5 = (ulonglong)uVar1;
  piVar6 = *(int **)(this + 8);
  if (uVar5 != 0) {
    uVar7 = (uVar5 << 0x20) >> 0x23;
    if (uVar7 != 0) {
      do {
        piVar6 = *(int **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(piVar6[1] + 4) + 4)
                                                              + 4) + 4) + 4) + 4) + 4);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar5 = uVar5 & 7;
      if ((uVar1 & 7) == 0) goto LAB_00879408;
    }
    do {
      piVar6 = (int *)piVar6[1];
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_00879408:
  uStack0000001c = param_2;
  __list_deleter((allocator *)&local_24);
  iVar4 = *(int *)(this + 4);
  *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(iVar4 + 4);
  **(int **)(iVar4 + 4) = *piVar6;
  *(int **)(local_20 + 4) = piVar6;
  *piVar6 = local_20;
  *(int **)(iVar4 + 4) = &local_20;
  local_24 = *(int *)this - uVar1;
  *(uint *)this = uVar1;
  local_20 = iVar4;
  sort<std::less<void_const*>>(this,uStack0000001c);
  sort<std::less<void_const*>>
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)&local_24,uStack0000001c);
  merge<std::less<void_const*>>(this,&local_24,uStack0000001c);
  local_2c = local_1c;
  local_28 = &local_20;
  erase(auStack_30,&local_24,&local_2c,&local_28);
  return;
}


