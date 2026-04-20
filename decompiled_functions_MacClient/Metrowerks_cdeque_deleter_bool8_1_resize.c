/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::resize
 * Entry: 007e9378
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::resize(unsigned long) */

void __thiscall
Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::resize
          (__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this,
          ulong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [16];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar4 = *(uint *)(this + 4);
  if (uVar4 < param_1) {
    uVar1 = *(uint *)this;
    if (uVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(this + 8) + uVar4) - ((*(int *)(this + 8) + uVar4) / uVar1) * uVar1;
    }
    local_60 = *(int *)(this + 0xc) + iVar3 * 4;
    local_5c = *(int *)(this + 0xc);
    local_58 = local_5c + *(int *)(this + 8) * 4;
    local_54 = local_5c + *(int *)this * 4;
    insert(this,&local_60,(longlong)(int)param_1 - (ulonglong)*(uint *)(this + 4),&DAT_008f15b0);
  }
  else if (param_1 < uVar4) {
    if (param_1 == 0) {
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
    }
    else {
      local_3c = *(int *)(this + 0xc);
      local_34 = local_3c + *(int *)this * 4;
      local_38 = local_3c + *(int *)(this + 8) * 4;
      uVar4 = local_34 - local_3c;
      lVar5 = (longlong)((int)uVar4 >> 2) + (ulonglong)((int)uVar4 < 0 && (uVar4 & 3) != 0);
      uVar4 = local_38 - local_3c;
      uVar2 = (longlong)(int)param_1 +
              (longlong)((int)uVar4 >> 2) + (ulonglong)((int)uVar4 < 0 && (uVar4 & 3) != 0);
      if ((longlong)uVar2 < 0) {
        uVar2 = uVar2 + lVar5;
      }
      else if ((int)lVar5 <= (int)uVar2) {
        uVar2 = uVar2 - lVar5;
      }
      local_40 = local_3c + (int)((uVar2 & 0xffffffff) << 2);
      uVar4 = *(uint *)this;
      if (uVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(this + 8) + *(int *)(this + 4)) -
                ((uint)(*(int *)(this + 8) + *(int *)(this + 4)) / uVar4) * uVar4;
      }
      local_20 = *(int *)(this + 0xc) + iVar3 * 4;
      local_1c = *(int *)(this + 0xc);
      local_18 = local_1c + *(int *)(this + 8) * 4;
      local_14 = local_1c + *(int *)this * 4;
      local_30 = local_38;
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      local_10 = local_40;
      local_c = local_3c;
      local_8 = local_38;
      local_4 = local_34;
      erase(auStack_50,this,&local_40,&local_20);
    }
  }
  return;
}


