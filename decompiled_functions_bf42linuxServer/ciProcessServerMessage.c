// Original: ciProcessServerMessage
// Cleaned: ciProcessServerMessage
// Address: 0x08109310


undefined4 ciProcessServerMessage(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  
  iVar1 = numServerMessageTypes;
  iVar3 = 0;
  if (0 < numServerMessageTypes) {
    do {
      iVar2 = strcasecmp(*(char **)(param_2 + 0x14),(&serverMessageTypes)[iVar3 * 2]);
      if (iVar2 == 0) {
        if ((code *)(&PTR_ciPrivmsgHandler_086c5d24)[iVar3 * 2] != (code *)0x0) {
          (*(code *)(&PTR_ciPrivmsgHandler_086c5d24)[iVar3 * 2])
                    (param_1,param_2,extraout_ECX,extraout_ECX);
        }
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}

