/*
 * Program: Battlefield 1942
 * Function: HWND_Mac::GetWindowLongA
 * Entry: 00014cd8
 * Naming: semantic
 */


/* HWND_Mac::GetWindowLongA(int) */

undefined4 __thiscall HWND_Mac::GetWindowLongA(HWND_Mac *this,int param_1)

{
  int iVar1;
  char cVar4;
  int iVar2;
  undefined4 uVar3;
  
  cVar4 = IsHWND(this);
  if (cVar4 == '\0') {
    uVar3 = 0;
  }
  else {
    if (param_1 < 0) {
      iVar1 = *(int *)(this + 0xc);
      iVar2 = _abs(param_1);
      param_1 = iVar1 + (char)(&DAT_008f17a4)[iVar2];
    }
    uVar3 = *(undefined4 *)(*(int *)(this + 8) + param_1);
  }
  return uVar3;
}


