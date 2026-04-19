// Function: FUN_006af100
// Address: 006af100


void __thiscall
FUN_006af100(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(undefined4 *)(param_1 + 0x44) = param_3;
  *(undefined4 *)(param_1 + 0x48) = param_4;
  *(int *)(param_1 + 0x4c) = param_5;
  cVar1 = FUN_00444180();
  if ((cVar1 == '\0') && (param_5 != 0)) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    return;
  }
  cVar1 = FUN_00444180();
  if ((cVar1 != '\0') && (param_5 == 0)) {
    *(undefined4 *)(param_1 + 0x4c) = 0x3c;
  }
  return;
}


