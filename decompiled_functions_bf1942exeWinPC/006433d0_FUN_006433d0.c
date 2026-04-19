// Function: FUN_006433d0
// Address: 006433d0


void __fastcall FUN_006433d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00917d80;
  param_1[1] = &PTR_LAB_00917d70;
  local_4 = param_1;
  FUN_00642cd0();
  if ((undefined4 *)param_1[4] == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)param_1[4];
  }
  if (piVar3 != (int *)param_1[4]) {
    do {
      (**(code **)(*(int *)piVar3[2] + 4))();
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)param_1[4]);
  }
  FUN_00641d90(&local_4,*(undefined4 *)param_1[0x21],(undefined4 *)param_1[0x21]);
  FUN_0045bb60(param_1[0x21]);
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  FUN_00641cd0(&local_4,*(undefined4 *)param_1[0x1e],(undefined4 *)param_1[0x1e]);
  FUN_0045bb60(param_1[0x1e]);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x16));
  puVar1 = (undefined4 *)param_1[0x13];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_00478870(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0x13]);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  FUN_0040ace0(&local_4,*(undefined4 *)param_1[10],(undefined4 *)param_1[10]);
  FUN_0045bb60(param_1[10]);
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_00642910(&local_4,*(undefined4 *)param_1[7],(undefined4 *)param_1[7]);
  FUN_0045bb60(param_1[7]);
  param_1[7] = 0;
  param_1[8] = 0;
  puVar1 = (undefined4 *)param_1[4];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[4]);
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


