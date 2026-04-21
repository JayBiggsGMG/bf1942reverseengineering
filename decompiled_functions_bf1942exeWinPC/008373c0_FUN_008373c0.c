// Function: FUN_008373c0
// Address: 008373c0


void __fastcall FUN_008373c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *local_8;
  undefined4 local_4;
  
  iVar1 = param_1[0xc];
  *param_1 = &PTR_FUN_0094ba70;
  if (iVar1 != DAT_00a928ec) {
    if (*(int *)(iVar1 + 0x34) == 1) {
      FUN_0045bb60(*(undefined4 *)(iVar1 + 0x30));
      *(undefined4 *)(param_1[0xc] + 0x30) = 0;
      DAT_009bfdc8 = DAT_009bfdc8 - *(int *)(param_1[0xc] + 0x38);
      FUN_00837020(&local_4,param_1[0xc]);
    }
    else {
      *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) + -1;
    }
  }
  CloseHandle((HANDLE)param_1[1]);
  local_8 = param_1;
  FUN_00735390(&local_4,&local_8);
  FUN_005a96a0(&local_4,local_4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x19));
  puVar2 = (undefined4 *)param_1[0x17];
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar2;
  }
  FUN_0078ffe0(&local_4,uVar3,puVar2);
  FUN_0045bb60(param_1[0x17]);
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *param_1 = &PTR_LAB_0094b9e8;
  return;
}


