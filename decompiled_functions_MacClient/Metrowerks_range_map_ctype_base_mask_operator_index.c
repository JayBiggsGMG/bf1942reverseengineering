/*
 * Program: Battlefield 1942
 * Function: Metrowerks::range_map<wchar_t,std::ctype_base::mask>::operator[]
 * Entry: 008ef128
 * Naming: semantic
 */


/* Metrowerks::range_map<wchar_t, std::ctype_base::mask>::operator[](wchar_t const&) const */

ulonglong __thiscall
Metrowerks::range_map<wchar_t,std::ctype_base::mask>::operator[]
          (range_map<wchar_t,std::ctype_base::mask> *this,wchar_t *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  uint *local_20 [8];
  
  __ZSt11lower_boundISt15__wrap_iteratorISt6vectorIN10Metrowerks15range_map_entryIwNSt10ctype_base4maskEEESaIS6_EEPKS6_EwET_SM_SM_RKT0_
            (local_20,(ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + (ulonglong)*(uint *)(this + 4) * 0xc,param_1);
  bVar4 = true;
  if (local_20[0] != (uint *)(*(int *)this + *(int *)(this + 4) * 0xc)) {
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
    uVar5 = 0;
  }
  else {
    uVar5 = (ulonglong)*(ushort *)((int)local_20[0] + 10) +
            (longlong)*(int *)param_1 * (longlong)(int)(uint)*(ushort *)(local_20[0] + 2) & 0xffff;
  }
  return uVar5;
}


