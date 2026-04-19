// Function: FUN_007f1b40
// Address: 007f1b40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_007f1b40(int *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  float local_18;
  float local_14;
  float fStack_10;
  float fStack_c;
  
  if (param_2 == 0) {
    return (float10)_DAT_008c41ac;
  }
  cVar2 = *param_3;
  local_18 = 0.0;
  while (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x74))((int)cVar2,*(undefined4 *)(param_2 + 4),&local_14);
    pcVar1 = param_3 + 1;
    param_3 = param_3 + 1;
    local_18 = fStack_c + fStack_10 + local_14 + local_18;
    cVar2 = *pcVar1;
  }
  return (float10)local_18;
}


