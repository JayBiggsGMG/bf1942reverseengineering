/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::setbuf
 * Entry: 008ecf48
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::setbuf(wchar_t*, int) */

bufferedbuf<wchar_t,std::char_traits<wchar_t>> * __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::setbuf
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this,wchar_t *param_1,int param_2)

{
  float fVar1;
  ulonglong uVar2;
  int iVar3;
  void *pvVar4;
  float *pfVar5;
  float local_20;
  float local_1c [7];
  
  iVar3 = (**(code **)(*(int *)this + 0x18))();
  if (iVar3 < 0) {
    this = (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *)0x0;
  }
  else if (param_1 == (wchar_t *)0x0) {
    if (this[0x4b] != (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
      operator_delete__(*(void **)(this + 0x28));
    }
    *(undefined4 *)(this + 0x28) = 0;
    pfVar5 = &local_20;
    local_1c[0] = (float)param_2;
    local_20 = (float)(*(uint *)(this + 0x3c) >> 1 & 0x3fffffff);
    if ((uint)local_20 < (uint)param_2) {
      pfVar5 = local_1c;
    }
    if ((uint)*pfVar5 < 0x10) {
      pfVar5 = &bufferedbuf<char,std::char_traits<char>>::minbufsize;
    }
    fVar1 = *pfVar5;
    *(float *)(this + 0x24) = fVar1;
    pvVar4 = operator_new__((int)fVar1 << 2);
    *(void **)(this + 0x28) = pvVar4;
    uVar2 = -(longlong)param_2 | (longlong)param_2;
    this[0x4b] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x1;
    this[0x4a] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)((byte)(uVar2 >> 0x18) >> 7);
    if ((longlong)(uVar2 << 0x20) < 0) {
      partition_put(this);
    }
    else {
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 0xc) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 0x34) = 0;
      *(undefined4 *)(this + 0x30) = 0;
      *(undefined4 *)(this + 0x2c) = 0;
    }
  }
  else if ((uint)param_2 < (*(uint *)(this + 0x3c) >> 1 & 0x3fffffff)) {
    this = (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *)0x0;
  }
  else {
    if (this[0x4b] != (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
      operator_delete__(*(void **)(this + 0x28));
    }
    *(wchar_t **)(this + 0x28) = param_1;
    *(int *)(this + 0x24) = param_2;
    this[0x4b] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
    this[0x4a] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x1;
    partition_put(this);
  }
  return this;
}


