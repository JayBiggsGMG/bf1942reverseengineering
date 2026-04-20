/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00474845
 * Entry: 0040b087
 * Naming: address-based
 */


void thunk_FUN_00474845(void)

{
  int *piVar1;
  char cVar2;
  BOOL BVar3;
  HWND hWnd;
  int in_ECX;
  MSG MStack_24;
  int iStack_8;
  
  iStack_8 = *(int *)(in_ECX + 0x2d8);
  do {
    BVar3 = PeekMessageA(&MStack_24,(HWND)0x0,0,0,3);
    if (BVar3 == 0) {
      if ((DAT_00c1c254 != 0) && (DAT_00c1c254 = 0, *(char *)(iStack_8 + 0xe9) != '\0')) {
        piVar1 = *(int **)(in_ECX + 0xc4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x2c))(1);
          hWnd = (HWND)(**(code **)(**(int **)(in_ECX + 0xc4) + 0x3c))();
          SetForegroundWindow(hWnd);
        }
        (**(code **)(*DAT_00c549c4 + 0x1c0))(1);
        thunk_FUN_004a0111(0);
      }
      return;
    }
    cVar2 = thunk_FUN_0049c656();
    if ((cVar2 == '\0') || (*(char *)(in_ECX + 0x2dc) == '\0')) {
LAB_004748b9:
      if (MStack_24.message == 0x12) {
        if (*(int *)(in_ECX + 0x2d8) != 0) {
          thunk_FUN_004a0111(1);
        }
        *(undefined1 *)(in_ECX + 0x14d) = 1;
        return;
      }
    }
    else {
      if (MStack_24.message == 0xf) {
        DAT_00c1c254 = DAT_00c1c254 | 1;
      }
      if ((MStack_24.message != 0x1c) && (MStack_24.message != 6)) {
        if (MStack_24.message == 5) {
          if ((MStack_24.wParam == 4) || (MStack_24.wParam == 1)) goto LAB_004748be;
          DAT_00c1c254 = DAT_00c1c254 | 1;
        }
        goto LAB_004748b9;
      }
      if (MStack_24.wParam != 0) {
        DAT_00c1c254 = DAT_00c1c254 | 1;
      }
    }
LAB_004748be:
    TranslateMessage(&MStack_24);
    DispatchMessageA(&MStack_24);
  } while( true );
}


