// Function: FUN_007ecd80
// Address: 007ecd80


float10 __fastcall FUN_007ecd80(int param_1)

{
  char cVar1;
  int iVar2;
  double dVar3;
  char local_40 [64];
  
  iVar2 = 0;
  do {
    cVar1 = *(char *)(param_1 + iVar2 * 2);
    local_40[iVar2] = cVar1;
    if (cVar1 == '\0') {
      dVar3 = atof(local_40);
      return (float10)dVar3;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x40);
  local_40[0x3f] = 0;
  dVar3 = atof(local_40);
  return (float10)dVar3;
}


