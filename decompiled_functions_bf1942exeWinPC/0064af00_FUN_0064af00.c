// Function: FUN_0064af00
// Address: 0064af00


void __fastcall FUN_0064af00(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_009181a8;
  param_1[2] = &PTR_LAB_00918194;
  param_1[3] = &PTR_LAB_00918184;
  puStack_4 = param_1;
  FUN_0065e0a0();
  FUN_0065e0a0();
  if ((int *)param_1[0x6b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6b] + 4))();
  }
  if ((int *)param_1[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6a] + 4))();
  }
  if ((int *)param_1[0x69] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x69] + 4))();
  }
  if ((int *)param_1[0x68] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x68] + 4))();
  }
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 4))();
  }
  if ((int *)param_1[0x66] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x66] + 4))();
  }
  if (param_1[99] != 0) {
    FUN_0045bb60(param_1[99]);
  }
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  if (param_1[0x5f] != 0) {
    FUN_0045bb60(param_1[0x5f]);
  }
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x39));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x32));
  puStack_4 = (undefined4 *)0x4;
  puVar3 = param_1 + 0x19;
  do {
    iVar5 = puVar3[-4];
    puVar4 = puVar3 + -4;
    if (iVar5 != 0) {
      iVar1 = puVar3[-3];
      for (; iVar5 != iVar1; iVar5 = iVar5 + 0x28) {
        FUN_00649fe0(0);
      }
      FUN_0045bb60(*puVar4);
    }
    puStack_4 = (undefined4 *)((int)puStack_4 + -1);
    *puVar4 = 0;
    puVar3[-3] = 0;
    puVar3[-2] = 0;
    puVar3 = puVar4;
  } while (puStack_4 != (undefined4 *)0x0);
  puVar3 = (undefined4 *)param_1[6];
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar3;
  }
  FUN_0078ffe0(&puStack_4,uVar2,puVar3);
  FUN_0045bb60(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


