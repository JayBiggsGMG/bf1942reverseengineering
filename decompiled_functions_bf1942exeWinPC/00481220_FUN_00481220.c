// Function: FUN_00481220
// Address: 00481220


void __fastcall FUN_00481220(int param_1)

{
  int iVar1;
  ulong uVar2;
  hostent *phVar3;
  
  FUN_004810d0(0);
  FUN_00477000();
  iVar1 = FUN_00481140(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0x30) = 3;
    return;
  }
  uVar2 = inet_addr(*(char **)(param_1 + 0x14));
  *(ulong *)(param_1 + 0x18) = uVar2;
  if (uVar2 == 0xffffffff) {
    phVar3 = gethostbyname(*(char **)(param_1 + 0x14));
    if (phVar3 == (hostent *)0x0) {
      *(undefined4 *)(param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x30) = 4;
      return;
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)*phVar3->h_addr_list;
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  FUN_004810d0(0);
  return;
}


