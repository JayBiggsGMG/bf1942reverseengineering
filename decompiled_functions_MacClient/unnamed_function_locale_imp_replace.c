/*
 * Program: Battlefield 1942
 * Function: std::__locale_imp::replace
 * Entry: 0079ef9c
 * Naming: semantic
 */


/* std::__locale_imp::replace(std::locale::facet const&, unsigned long) */

void __thiscall std::__locale_imp::replace(__locale_imp *this,facet *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  int *piVar4;
  ulonglong uVar5;
  undefined1 *local_80 [16];
  undefined1 local_40;
  uint local_3c;
  undefined1 local_38;
  undefined1 **local_1c;
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  local_80[0] = (undefined1 *)register0x0000000c;
  if (*(uint *)(this + 4) <= param_2) {
    uVar3 = (longlong)(int)param_2 + 1;
    local_3c = local_3c & 0xffffff;
    uVar5 = (ulonglong)*(uint *)(this + 4);
    local_40 = 0;
    local_1c = local_80;
    if (uVar5 < (uVar3 & 0xffffffff)) {
      __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                (this,uVar3 - uVar5,local_3c);
    }
    else if ((uVar3 & 0xffffffff) < uVar5) {
      local_38 = 0;
      *(int *)(this + 4) = (int)uVar3;
    }
  }
  iVar1 = *(int *)this;
  piVar4 = *(int **)(iVar1 + param_2 * 4);
  if (piVar4 != (int *)0x0) {
    uVar2 = piVar4[1];
    piVar4[1] = (int)((ulonglong)uVar2 - 1);
    if ((ulonglong)uVar2 - 1 != 0) {
      piVar4 = (int *)0x0;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  *(facet **)(iVar1 + param_2 * 4) = param_1;
  return;
}


