// Function: FUN_00800720
// Address: 00800720


void __fastcall FUN_00800720(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puStack_4;
  
  piVar4 = (int *)param_1[0xc];
  *param_1 = &PTR_FUN_00947b38;
  puStack_4 = param_1;
  if (piVar4 != (int *)param_1[0xd]) {
    do {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 0x50))(1);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)param_1[0xd]);
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 0x50))(1);
  }
  iVar1 = param_1[0x20];
  if (iVar1 != 0) {
    FUN_007470b0();
    FUN_0045bb60(iVar1);
  }
  FUN_008002d0(&puStack_4,*(undefined4 *)param_1[0x25],(undefined4 *)param_1[0x25]);
  FUN_0045bb60(param_1[0x25]);
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  puVar2 = (undefined4 *)param_1[0x22];
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar2;
  }
  FUN_0078ffe0(&puStack_4,uVar3,puVar2);
  FUN_0045bb60(param_1[0x22]);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (param_1[0x1d] != 0) {
    FUN_0045bb60(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_00800210(&puStack_4,*(undefined4 *)param_1[0x1a],(undefined4 *)param_1[0x1a]);
  FUN_0045bb60(param_1[0x1a]);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_006230a0(&puStack_4,*(undefined4 *)param_1[0x17],(undefined4 *)param_1[0x17]);
  FUN_0045bb60(param_1[0x17]);
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  FUN_007f9b20();
  if (param_1[0xc] != 0) {
    FUN_0045bb60(param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 3));
  *param_1 = &PTR_LAB_00947af8;
  return;
}


