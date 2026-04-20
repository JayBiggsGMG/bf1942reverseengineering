/*
 * Program: BF1942_r.exe
 * Function: FUN_0057101a
 * Entry: 0057101a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057101a(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int in_EDX;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int *local_c;
  int *local_8;
  
  if (in_ECX != (int *)0x0) {
    local_10 = in_EDX;
    if ((_DAT_00c3b100 & 1) == 0) {
      _DAT_00c3b100 = _DAT_00c3b100 | 1;
      DAT_00c3b0f8 = (int *)FUN_0050e34c();
      DAT_00c3b0fc = 0;
      _atexit((_func_4879 *)&LAB_00aea2b3);
    }
    FUN_0050f612();
    local_8 = (int *)thunk_FUN_00420276();
    FUN_0050f6c0(DAT_00c3b0f8,&local_8);
    piVar2 = (int *)thunk_FUN_00420276();
    iVar3 = (**(code **)(*piVar2 + 0x78))();
    iVar4 = (**(code **)(*in_ECX + 0x78))();
    if (iVar4 != iVar3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,".\\WorldObjTemplBF/PlayerControlObjectUtils.h");
      iVar3 = FUN_006018db(4,local_48,0xa1,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40)," fel");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    local_c = (int *)(**(code **)(*in_ECX + 8))(0xc367);
    if ((local_c != (int *)0x0) && (iVar3 = FUN_005de8ef(), iVar3 == local_10)) {
      FUN_0050f62e(*(undefined4 *)(param_1 + 4),&local_c);
    }
    while (DAT_00c3b0fc != 0) {
      iVar3 = 0;
      if (DAT_00c3b0f8 != (int *)0x0) {
        iVar3 = *DAT_00c3b0f8;
      }
      local_8 = (int *)(**(code **)(**(int **)(iVar3 + 8) + 0x78))();
      FUN_0056e110();
      while (local_8 != (int *)0x0) {
        local_c = (int *)(**(code **)(*local_8 + 8))(0xc367);
        if ((local_c != (int *)0x0) && (iVar3 = FUN_005de8ef(), iVar3 == local_10)) {
          puVar1 = *(undefined4 **)(param_1 + 4);
          if (puVar1 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            puVar5 = (undefined4 *)*puVar1;
          }
          if (puVar5 != puVar1) {
            do {
              iVar3 = (**(code **)(*(int *)puVar5[2] + 0x28))();
              iVar4 = (**(code **)(*local_c + 0x28))();
              if (iVar4 < iVar3) {
                FUN_0050f62e(puVar5,&local_c);
                break;
              }
              puVar5 = (undefined4 *)*puVar5;
            } while (puVar5 != *(undefined4 **)(param_1 + 4));
          }
          if (puVar5 == *(undefined4 **)(param_1 + 4)) {
            FUN_0050f62e(*(undefined4 **)(param_1 + 4),&local_c);
          }
        }
        FUN_0050f6c0(DAT_00c3b0f8,&local_8);
        local_8 = (int *)thunk_FUN_0042029c();
      }
    }
  }
  return;
}


