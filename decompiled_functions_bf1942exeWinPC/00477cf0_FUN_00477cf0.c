// Function: FUN_00477cf0
// Address: 00477cf0


void __fastcall FUN_00477cf0(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  char cVar3;
  
  DVar2 = GetTickCount();
  if (*(int *)(param_1 + 4) != -1) {
    uVar1 = *(uint *)(param_1 + 0xd8);
    if (((DVar2 - uVar1 < 0x493e1) && (uVar1 != 0)) && (uVar1 <= DVar2)) {
      if (('\0' < *(char *)(param_1 + 0xe8)) && (30000 < DVar2 - uVar1)) {
        FUN_00477bb0();
        cVar3 = *(char *)(param_1 + 0xe8) + '\x01';
        *(char *)(param_1 + 0xe8) = cVar3;
        if ('\n' < cVar3) {
          *(undefined1 *)(param_1 + 0xe8) = 0;
          return;
        }
      }
    }
    else {
      FUN_00477bb0();
    }
  }
  return;
}


