// Function: FUN_00459c90
// Address: 00459c90


undefined4 __fastcall FUN_00459c90(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 0x25;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "D057AA08-8CBF-42E3-9EAB-23B8FED1C279";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (!bVar4) {
    iVar1 = 0x25;
    bVar4 = true;
    pcVar2 = "B73B4A99-4173-4747-BBEC-0F05E966F9D2";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *param_1 == *pcVar2;
      param_1 = param_1 + 1;
      pcVar2 = pcVar2 + 1;
    } while (bVar4);
    if (!bVar4) {
      return 0;
    }
  }
  return 1;
}


