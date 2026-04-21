/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateVertexShader
 * Entry: 0001d1d4
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateVertexShader(unsigned long const*, unsigned long const*, unsigned
   long*, unsigned long) */

undefined8
IDirect3DDevice8_Mac::CreateVertexShader(ulong *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  size_t sVar4;
  pair *ppVar5;
  uint local_230;
  undefined4 *local_22c;
  char acStack_228 [552];
  
  if (param_3 == (ulong *)0x0) {
    uVar1 = 0xffffffff8876086c;
  }
  else {
    puVar2 = operator_new(0x10);
    puVar2[1] = *param_2 >> 0x1c & 1;
    puVar2[2] = 0;
    while (param_2[puVar2[2] + 1] != 0xffffffff) {
      puVar2[2] = puVar2[2] + 1;
    }
    pvVar3 = operator_new__(puVar2[2] * 4);
    puVar2[3] = pvVar3;
    _memcpy(pvVar3,param_2 + 1,puVar2[2] << 2);
    _glGenProgramsARB(1,puVar2);
    _glBindProgramARB(0x8620,*puVar2);
    sVar4 = _strlen((char *)param_3);
    _glProgramStringARB(0x8620,0x8875,sVar4,param_3);
    _glGetIntegerv(0x864b,&local_230);
    if (local_230 == 0xffffffff) {
      local_22c = puVar2;
      ppVar5 = std::
               __tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
               ::find_or_insert<unsigned_long,char>
                         ((__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
                           *)(param_1 + 0x1ab5),(ulong *)&local_22c);
      ppVar5[4] = (pair)0x1;
      uVar1 = 0;
      *(undefined4 **)param_4 = puVar2;
    }
    else {
      uVar1 = _glGetString(0x8874);
      _snprintf(acStack_228,0x1ff,"Error creating vertex shader \'%s\' at position %d\n",uVar1,
                (ulonglong)local_230);
      operator_delete(puVar2);
      uVar1 = 0xffffffff8876086c;
    }
  }
  return uVar1;
}


