// Function: FUN_00474660
// Address: 00474660


void __fastcall FUN_00474660(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *local_4;
  
  *param_1 = &PTR_FUN_008d6b90;
  if ((undefined4 *)param_1[0x11] == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)param_1[0x11];
  }
  piVar3 = (int *)param_1[0x11];
  local_4 = piVar3;
  if (piVar5 != piVar3) {
    do {
      iVar1 = piVar5[2];
      if (iVar1 != 0) {
        FUN_00474a10();
        FUN_0045bb60(iVar1);
        piVar3 = local_4;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar3);
  }
  puVar2 = (undefined4 *)param_1[0x11];
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&local_4,uVar4,puVar2);
  FUN_0045bb60(param_1[0x11]);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 9));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2));
  return;
}


