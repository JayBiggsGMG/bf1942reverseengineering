/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed03b
 * Entry: 008ed03b
 * Naming: address-based
 */


void FUN_008ed03b(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *param_1)

{
  uint uVar1;
  void *_Dst;
  char *pcVar2;
  int in_ECX;
  ushort *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int local_c;
  int local_8;
  
  local_8 = 0;
  _Dst = (void *)thunk_FUN_00494ed3(0x10000);
  memset(_Dst,0,0x10000);
  puVar5 = (uint *)(in_ECX + 8);
  local_c = 0x400;
  do {
    uVar1 = *puVar5;
    for (uVar6 = puVar5[-1]; uVar6 < uVar1; uVar6 = uVar6 + 8) {
      for (puVar3 = *(ushort **)(uVar6 + 4); *puVar3 != 0; puVar3 = puVar3 + 1) {
        pcVar2 = (char *)((uint)*puVar3 + (int)_Dst);
        if (*pcVar2 == '\0') {
          local_8 = local_8 + 1;
          *pcVar2 = '\x01';
        }
      }
    }
    puVar5 = puVar5 + 4;
    local_c = local_c + -1;
  } while (local_c != 0);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::resize(param_1,local_8 + 1);
  if (*(uint *)(param_1 + 0x18) < 8) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                **)(param_1 + 4);
  }
  iVar4 = 0;
  do {
    if (*(char *)(iVar4 + (int)_Dst) != '\0') {
      *(short *)param_1 = (short)iVar4;
      param_1 = param_1 + 2;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x10000);
  *(undefined2 *)param_1 = 0;
  thunk_FUN_00494f9e(_Dst);
  return;
}


