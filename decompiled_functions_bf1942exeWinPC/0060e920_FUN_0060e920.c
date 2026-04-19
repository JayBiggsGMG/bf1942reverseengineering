// Function: FUN_0060e920
// Address: 0060e920


undefined4 __thiscall FUN_0060e920(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  int local_2c;
  undefined1 local_28 [4];
  LARGE_INTEGER local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (*(int *)(param_1 + 0x164) == 0) {
    QueryPerformanceCounter(&local_24);
    bVar8 = local_24.s.LowPart < *(uint *)(param_1 + 0xe8);
    local_24.s.LowPart = local_24.s.LowPart - *(uint *)(param_1 + 0xe8);
    local_24.s.HighPart = (local_24.s.HighPart - *(int *)(param_1 + 0xec)) - (uint)bVar8;
    uVar4 = FUN_00804af0();
    *(undefined4 *)(param_1 + 0x164) = uVar4;
  }
  QueryPerformanceCounter(&local_24);
  bVar8 = local_24.s.LowPart < *(uint *)(param_1 + 0xe8);
  local_24.s.LowPart = local_24.s.LowPart - *(uint *)(param_1 + 0xe8);
  local_24.s.HighPart = (local_24.s.HighPart - *(int *)(param_1 + 0xec)) - (uint)bVar8;
  uVar5 = FUN_00804af0();
  puVar3 = param_2;
  local_2c = **(int **)(param_1 + 0xc);
  if ((int *)local_2c != *(int **)(param_1 + 0xc)) {
    do {
      iVar2 = local_2c;
      iVar7 = *(int *)(local_2c + 0x10);
      if (*(int *)(iVar7 + 0x98) + 3000U < uVar5) {
        FUN_0060c4f0(*(undefined4 *)(local_2c + 0xc));
      }
      if (((*(int *)(iVar7 + 0xb4) == 1) || (*(int *)(iVar7 + 0xb4) == 2)) &&
         ((uint)(*(int *)(iVar7 + 0x90) + *(int *)(param_1 + 0x90)) < uVar5)) {
        puVar1 = *(undefined4 **)(iVar2 + 0xc);
        *puVar3 = puVar1;
        if (*(int *)(iVar7 + 0xb4) == 1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1c,"");
          FUN_0060e300(*puVar3,10,abStack_1c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
        }
        else {
          param_2 = puVar1;
          piVar6 = (int *)FUN_0063c8a0(local_28,&param_2);
          if ((*piVar6 != *(int *)(param_1 + 0xc)) && (*(int *)(*piVar6 + 0x10) != 0)) {
            *(undefined4 *)(param_1 + 0x4c) = 10;
            FUN_00668f70(param_1 + 0x40);
          }
        }
      }
      FUN_00742f70();
    } while (local_2c != *(int *)(param_1 + 0xc));
  }
  iVar7 = *(int *)(param_1 + 0x188) + (*(int *)(param_1 + 0x164) - uVar5);
  *(int *)(param_1 + 0x188) = iVar7;
  if ((0 < *(int *)(param_1 + 300)) && (iVar7 < 0)) {
    *(undefined4 *)(param_1 + 300) = 0;
  }
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2 != 0)) {
    for (param_2 = (undefined4 *)0x0;
        (*(int *)(param_1 + 0x1c) != 0 &&
        (param_2 < (uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2)));
        param_2 = (undefined4 *)((int)param_2 + 1)) {
      iVar7 = (int)param_2 * 4;
      piVar6 = (int *)FUN_0063c8a0(local_28,*(int *)(param_1 + 0x1c) + iVar7);
      iVar2 = *piVar6;
      local_2c = *(int *)(iVar2 + 0x10);
      if (local_2c != 0) {
        FUN_006695b0();
        FUN_0045bb60(local_2c);
      }
      local_2c = *(int *)(iVar7 + *(int *)(param_1 + 0x1c));
      FUN_006193a0(&local_2c);
      FUN_008014c0(&local_24,iVar2);
    }
    *(undefined4 *)(param_1 + 0x14) = **(undefined4 **)(param_1 + 0xc);
    FUN_004afba0(0,0);
    *(uint *)(param_1 + 0x164) = uVar5;
    return 0;
  }
  *(uint *)(param_1 + 0x164) = uVar5;
  return 0;
}


