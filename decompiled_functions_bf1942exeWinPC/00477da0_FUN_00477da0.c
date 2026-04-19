// Function: FUN_00477da0
// Address: 00477da0


undefined4 FUN_00477da0(undefined4 param_1,char *param_2)

{
  u_short in_AX;
  u_short uVar1;
  ulong uVar2;
  hostent *phVar3;
  int iVar4;
  undefined2 *unaff_EBX;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  *unaff_EBX = 2;
  uVar1 = htons(in_AX);
  unaff_EBX[1] = uVar1;
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(unaff_EBX + 2) = 0;
  }
  else {
    uVar2 = inet_addr(param_2);
    *(ulong *)(unaff_EBX + 2) = uVar2;
  }
  if (*(int *)(unaff_EBX + 2) == -1) {
    iVar4 = 0x10;
    bVar7 = true;
    pcVar5 = param_2;
    pcVar6 = "255.255.255.255";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      phVar3 = gethostbyname(param_2);
      if (phVar3 != (hostent *)0x0) {
        *(undefined4 *)(unaff_EBX + 2) = *(undefined4 *)*phVar3->h_addr_list;
      }
    }
  }
  return 0;
}


