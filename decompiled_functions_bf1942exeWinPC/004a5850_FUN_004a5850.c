// Function: FUN_004a5850
// Address: 004a5850


undefined4 * __thiscall
FUN_004a5850(undefined4 *param_1,int *param_2,int param_3,size_t param_4,undefined1 param_5)

{
  *(undefined1 *)(param_1 + 3) = param_5;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_008db48c;
  *(char *)((int)param_1 + 0xd) = (char)param_2[0x14];
  *(bool *)((int)param_1 + 0xe) = *param_2 == 0;
  *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)((int)param_2 + 0x51);
  param_1[4] = param_2[0x13];
  *(char *)(param_1 + 5) = (char)param_2[0x12];
  *(byte *)((int)param_1 + 0x15) = (byte)param_4;
  if (0xf < (byte)param_4) {
    *(undefined1 *)((int)param_1 + 0x15) = 0xf;
  }
  strncpy((char *)((int)param_1 + 0x16),(char *)((int)param_2 + param_3 + 4),param_4);
  return param_1;
}


