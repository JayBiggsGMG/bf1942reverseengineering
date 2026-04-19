// Function: FUN_0081fa20
// Address: 0081fa20


void __fastcall FUN_0081fa20(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  time_t tVar6;
  char local_20c [12];
  char local_200 [512];
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if ((char *)0x1ff < pcVar4 + ((int)pcVar2 - (int)(param_1 + 1)) * 2 + (8 - (int)(param_2 + 1))) {
    pcVar2 = "CD Key or challenge too long";
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)param_3 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_3 = param_3 + 4;
    }
    *param_3 = *pcVar2;
    return;
  }
  tVar6 = time((time_t *)0x0);
  srand((uint)tVar6 ^ 0x33333333);
  iVar5 = rand();
  uVar3 = rand();
  uVar3 = iVar5 << 0x10 | uVar3;
  sprintf(local_20c,"%.8x",uVar3);
  sprintf(local_200,"%s%d%s",param_1,uVar3 % 0xffff,param_2);
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  FUN_00473430(param_3);
  pcVar2 = local_20c;
  do {
    cVar1 = *pcVar2;
    pcVar2[(int)(param_3 + (0x20 - (int)local_20c))] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = local_200;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00473430(param_3 + 0x28);
  return;
}


