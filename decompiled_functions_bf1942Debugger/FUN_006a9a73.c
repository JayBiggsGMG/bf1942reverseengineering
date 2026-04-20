/*
 * Program: BF1942_r.exe
 * Function: FUN_006a9a73
 * Entry: 006a9a73
 * Naming: address-based
 */


undefined4 FUN_006a9a73(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  uint local_8;
  
  if (*(int *)(in_ECX + 0x164) == 0) {
    uVar2 = FUN_006a5599();
    *(undefined4 *)(in_ECX + 0x164) = uVar2;
  }
  local_8 = FUN_006a5599();
  local_c = **(int **)(in_ECX + 0xc);
  if ((int *)local_c != *(int **)(in_ECX + 0xc)) {
    do {
      iVar1 = local_c;
      iVar3 = *(int *)(local_c + 0x10);
      if (*(int *)(iVar3 + 0x98) + 3000U < local_8) {
        FUN_006a7752(*(undefined4 *)(local_c + 0xc));
      }
      if (((*(int *)(iVar3 + 0xb4) == 1) || (*(int *)(iVar3 + 0xb4) == 2)) &&
         ((uint)(*(int *)(iVar3 + 0x90) + *(int *)(in_ECX + 0x90)) < local_8)) {
        uVar2 = *(undefined4 *)(iVar1 + 0xc);
        *param_1 = uVar2;
        if (*(int *)(iVar3 + 0xb4) == 1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
          FUN_006a951a(*param_1,10,local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        }
        else {
          FUN_006a7951(uVar2,10);
        }
      }
      FUN_006a61f3();
    } while (local_c != *(int *)(in_ECX + 0xc));
  }
  piVar4 = (int *)(in_ECX + 0x188);
  *piVar4 = *piVar4 + (*(int *)(in_ECX + 0x164) - local_8);
  if ((0 < *(int *)(in_ECX + 300)) && (*piVar4 < 0)) {
    *(int *)(in_ECX + 300) = 0;
  }
  iVar3 = thunk_FUN_0047360f();
  if (iVar3 != 0) {
    param_1 = (undefined4 *)0x0;
    iVar3 = thunk_FUN_0047360f();
    if (iVar3 != 0) {
      do {
        piVar4 = (int *)FUN_006a7070(local_10,*(int *)(in_ECX + 0x1c) + (int)param_1 * 4);
        iVar3 = *piVar4;
        local_c = *(int *)(iVar3 + 0x10);
        if (local_c != 0) {
          FUN_00731800();
          thunk_FUN_00494f3a(local_c);
        }
        local_c = *(int *)((int)param_1 * 4 + *(int *)(in_ECX + 0x1c));
        FUN_006a859b(&local_c);
        FUN_006a6a37(local_14,iVar3);
        param_1 = (undefined4 *)((int)param_1 + 1);
        uVar5 = thunk_FUN_0047360f();
      } while (param_1 < uVar5);
    }
    *(undefined4 *)(in_ECX + 0x14) = **(undefined4 **)(in_ECX + 0xc);
    FUN_00515c90(0,0);
  }
  *(uint *)(in_ECX + 0x164) = local_8;
  return 0;
}


