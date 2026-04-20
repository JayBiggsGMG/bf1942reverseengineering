/*
 * Program: Battlefield 1942
 * Function: Metrowerks::range_map<wchar_t,wchar_t>::operator[]
 * Entry: 008ef3dc
 * Naming: semantic
 */


/* Metrowerks::range_map<wchar_t, wchar_t>::operator[](wchar_t const&) const */

longlong __thiscall
Metrowerks::range_map<wchar_t,wchar_t>::operator[]
          (range_map<wchar_t,wchar_t> *this,wchar_t *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  uint *local_20 [8];
  
  __ZSt11lower_boundISt15__wrap_iteratorISt6vectorIN10Metrowerks15range_map_entryIwwEESaIS4_EEPKS4_EwET_SK_SK_RKT0_
            (local_20,(ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0xfffffff) * 0x10,param_1)
  ;
  bVar4 = true;
  if (local_20[0] != (uint *)(*(int *)this + *(int *)(this + 4) * 0x10)) {
    bVar3 = false;
    uVar1 = *(uint *)param_1;
    uVar2 = *local_20[0] ^ uVar1;
    if ((-1 < (longlong)((longlong)((int)uVar2 >> 1) - (ulonglong)(uVar2 & *local_20[0]) << 0x20))
       && (-1 < (longlong)
                ((longlong)((int)(uVar1 ^ local_20[0][1]) >> 1) -
                 (ulonglong)((uVar1 ^ local_20[0][1]) & uVar1) << 0x20))) {
      bVar3 = true;
    }
    if (bVar3) {
      bVar4 = false;
    }
  }
  if (bVar4) {
    lVar5 = 0;
  }
  else {
    lVar5 = (ulonglong)local_20[0][3] + (longlong)*(int *)param_1 * (longlong)(int)local_20[0][2];
  }
  return lVar5;
}


