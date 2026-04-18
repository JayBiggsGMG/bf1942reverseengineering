// Function: FUN_004b5000
// Address: 004b5000


undefined4 __thiscall FUN_004b5000(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 local_10;
  int local_c;
  undefined1 local_8 [8];
  
  if (((*param_1 != '\0') && (param_4 <= *(int *)(param_1 + 0xc))) &&
     (*(int *)(param_1 + 8) <= param_4)) {
    local_c = param_4;
    local_10 = param_2;
    FUN_004b3ed0(local_8,&local_10);
    param_1[0x30] = '\0';
    return 1;
  }
  return 0;
}


