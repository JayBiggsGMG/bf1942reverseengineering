// Function: FUN_0051db20
// Address: 0051db20


void __fastcall FUN_0051db20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  iVar2 = 0x65;
  puVar1 = param_1;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = *param_1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


