// Function: FUN_004770d0
// Address: 004770d0


void FUN_004770d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  char cVar1;
  int iVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  char *unaff_EDI;
  
  if (in_EAX == (undefined4 *)0x0) {
    puVar3 = &DAT_00957b20;
  }
  else {
    puVar3 = malloc(0x10c);
    *in_EAX = puVar3;
  }
  iVar2 = 8 - (int)unaff_EDI;
  do {
    cVar1 = *unaff_EDI;
    unaff_EDI[(int)puVar3 + iVar2] = cVar1;
    unaff_EDI = unaff_EDI + 1;
  } while (cVar1 != '\0');
  iVar2 = 0x48 - (int)param_4;
  do {
    cVar1 = *param_4;
    param_4[(int)puVar3 + iVar2] = cVar1;
    param_4 = param_4 + 1;
  } while (cVar1 != '\0');
  puVar3[0x39] = param_1;
  puVar3[1] = param_2;
  *puVar3 = param_3;
  puVar3[0x37] = 1;
  *(undefined1 *)(puVar3 + 0x3a) = 1;
  puVar3[0x42] = param_9;
  puVar3[0x32] = param_5;
  puVar3[0x33] = param_6;
  puVar3[0x36] = 0;
  puVar3[0x38] = 0;
  puVar3[0x3f] = 0;
  puVar3[0x41] = 0;
  puVar3[0x35] = param_8;
  puVar3[0x34] = param_7;
  return;
}


