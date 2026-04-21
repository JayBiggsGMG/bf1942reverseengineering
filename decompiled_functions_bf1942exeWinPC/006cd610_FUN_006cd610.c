// Function: FUN_006cd610
// Address: 006cd610


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006cd610(int param_1,int param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_40 [20];
  undefined4 uStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  *(bool *)(param_1 + 0x25) = *(char *)(param_1 + 0x80) == '\0';
  if ((*(int *)(param_2 + 0xc4) == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    uStack_2c = 0x6cd665;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"RESPAWN_SPAWN_POINT_NOT_SELECTED");
  }
  else {
    uStack_2c = 0x6cd649;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"RESPAWN_SPAWN_POINT_SELECTED");
  }
  FUN_005815b0(auStack_40,local_1c);
  FUN_006ccbc0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  FUN_00467de0();
  uStack_2c = 0x6cd6a2;
  FUN_00484960();
  uStack_2c = 0x6cd6a9;
  piVar1 = (int *)FUN_004858b0();
  if ((((piVar1 != (int *)0x0) && (*piVar1 != *(int *)(param_2 + 0xac))) &&
      (*(char *)(param_1 + 0x80) == '\0')) && (*(char *)(param_1 + 0x81) == '\0')) {
    uStack_2c = 0x6cd6d4;
    FUN_006cce20();
    *(undefined1 *)(param_1 + 0x80) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (((*(char *)(param_1 + 0x24) != '\0') && (*(float *)(param_1 + 0x20) < _DAT_008c41ac)) &&
     (*(int *)(param_2 + 0xc4) == 0)) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x24) = 0;
    uStack_2c = 0x6cd717;
    FUN_006cce20();
    return;
  }
  if ((_DAT_008c41ac <= *(float *)(param_1 + 0x20)) && (DAT_0095f8d4 != (int *)0x0)) {
    iVar2 = (**(code **)(*DAT_0095f8d4 + 0x74))();
    if (iVar2 != 4) {
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - param_3;
    }
  }
  return;
}


