// Function: FUN_0057c6e0
// Address: 0057c6e0


undefined4 * __thiscall FUN_0057c6e0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00537010(param_2);
  *param_1 = &PTR_LAB_008fdfe8;
  param_1[0x1b] = &PTR_LAB_008fdfd4;
  param_1[0x47] = 0;
  param_1[0x48] = param_2[0x79];
  param_1[0x49] = 0;
  param_1[0x4a] = param_2[0x7a];
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x12e) = 0;
  param_1[0x4c] = 0;
  FUN_004a16b0(0x2000a08,0);
  iVar2 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5790);
  if (iVar2 != 0) {
    FUN_0044d130(&stack0x00000000);
    return param_1;
  }
  cVar1 = (**(code **)(*DAT_0095f8d4 + 0xb0))();
  if (cVar1 != '\0') {
    iVar2 = FUN_00722910();
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*param_2 + 0x14))();
      FUN_00722910(uVar3);
      FUN_007233f0(uVar3);
    }
  }
  return param_1;
}


