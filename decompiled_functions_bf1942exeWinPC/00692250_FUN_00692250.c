// Function: FUN_00692250
// Address: 00692250


undefined1 __fastcall FUN_00692250(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  char *pcVar4;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  cVar1 = FUN_006921a0();
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x94))((int)&uStack_4 + 3,1);
  pcVar4 = param_2;
  if (iVar2 == 1) {
    do {
      cVar1 = (char)((uint)unaff_ESI >> 0x18);
      if (cVar1 < '!') {
        iVar2 = *param_1;
        iVar3 = (**(code **)(iVar2 + 0x98))();
        (**(code **)(iVar2 + 0x9c))(iVar3 + -1);
        goto LAB_006922be;
      }
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
      iVar2 = (**(code **)(*param_1 + 0x94))(&stack0xfffffff7,1);
    } while (iVar2 == 1);
    if (pcVar4 != param_2) {
LAB_006922be:
      *pcVar4 = '\0';
      return 1;
    }
  }
  return 0;
}


