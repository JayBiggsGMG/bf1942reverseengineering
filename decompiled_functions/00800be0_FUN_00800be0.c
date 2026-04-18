// Function: FUN_00800be0
// Address: 00800be0


void __fastcall FUN_00800be0(int param_1)

{
  float fVar1;
  char cVar2;
  float10 fVar3;
  
  if ((*(char *)(param_1 + 8) == '\0') || (*(char *)(param_1 + 9) == '\0')) {
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    fVar3 = (float10)FUN_008003e0(*(undefined4 *)(param_1 + 4));
    fVar1 = (float)fVar3;
    cVar2 = FUN_00800940(fVar1);
    if (cVar2 == '\0') {
      cVar2 = FUN_008009c0(fVar1);
      if (cVar2 == '\0') {
        FUN_00800aa0(fVar1);
        return;
      }
    }
  }
  return;
}


