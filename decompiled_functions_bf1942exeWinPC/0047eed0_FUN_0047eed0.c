// Function: FUN_0047eed0
// Address: 0047eed0


void __fastcall
FUN_0047eed0(undefined4 param_1,char *param_2,char *param_3,uint param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *local_220;
  char *local_21c;
  undefined4 uStack_218;
  char local_214 [184];
  char local_15c [348];
  
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2[(int)(local_15c + -(int)param_3)] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_0047a510();
  if (iVar3 != 0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2[(int)(local_214 + -(int)param_2)] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar4 = FUN_0047a510();
    if (iVar4 != 0) {
      if (param_5 == 0) {
        *(uint *)(iVar4 + 0xb4) = *(uint *)(iVar4 + 0xb4) & ~param_4;
      }
      else {
        *(uint *)(iVar4 + 0xb4) = *(uint *)(iVar4 + 0xb4) | param_4;
      }
      if (*(int *)(iVar3 + 0x9c) != 0) {
        local_220 = param_3;
        uStack_218 = *(undefined4 *)(iVar4 + 0xb4);
        local_21c = param_2;
        FUN_0047d8b0(*(undefined4 *)(iVar3 + 0x9c),&local_220,*(undefined4 *)(iVar3 + 0xac),0,
                     param_3,0xc);
      }
    }
  }
  return;
}


