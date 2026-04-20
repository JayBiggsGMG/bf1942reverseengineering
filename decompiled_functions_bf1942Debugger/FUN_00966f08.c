/*
 * Program: BF1942_r.exe
 * Function: FUN_00966f08
 * Entry: 00966f08
 * Naming: address-based
 */


void FUN_00966f08(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  void *_Dst;
  undefined4 uVar7;
  int in_ECX;
  uint in_EDX;
  int *piVar8;
  size_t _Size;
  int iVar9;
  uint local_10;
  uint local_8;
  
  piVar4 = param_2;
  local_10 = in_EDX & 0xffff;
  puVar5 = (uint *)thunk_FUN_00494ed3(local_10 * 0xc + 4);
  if (puVar5 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar5 + 1;
    *puVar5 = local_10;
    _vector_constructor_iterator_(puVar6,0xc,local_10,(_func_void_ptr_void_ptr *)&LAB_00966edb);
  }
  _Size = (param_1 & 0xffff) << 2;
  *param_2 = (int)puVar6;
  _Dst = (void *)thunk_FUN_00494ed3(_Size);
  memset(_Dst,-1,_Size);
  iVar9 = 0;
  param_2 = (int *)0x0;
  if (local_10 != 0) {
    piVar8 = (int *)(in_ECX + 8);
    do {
      uVar1 = piVar8[-1];
      *(int *)(iVar9 + *piVar4) = piVar8[-2];
      *(uint *)(iVar9 + 4 + *piVar4) = uVar1;
      uVar7 = thunk_FUN_00494ed3(uVar1 * 2);
      *(undefined4 *)(iVar9 + 8 + *piVar4) = uVar7;
      local_8 = 0;
      if (uVar1 != 0) {
        do {
          iVar3 = local_8 * 2;
          iVar2 = *(int *)((int)_Dst + (uint)*(ushort *)(*piVar8 + iVar3) * 4);
          if (iVar2 == -1) {
            *(short *)(iVar3 + *(int *)(iVar9 + 8 + *piVar4)) = (short)param_2;
            *(int **)((int)_Dst + (uint)*(ushort *)(*piVar8 + iVar3) * 4) = param_2;
            param_2 = (int *)((int)param_2 + 1);
          }
          else {
            *(short *)(iVar3 + *(int *)(iVar9 + 8 + *piVar4)) = (short)iVar2;
          }
          local_8 = local_8 + 1;
        } while (local_8 < uVar1);
      }
      iVar9 = iVar9 + 0xc;
      piVar8 = piVar8 + 3;
      local_10 = local_10 - 1;
    } while (local_10 != 0);
  }
  thunk_FUN_00494f9e(_Dst);
  return;
}


