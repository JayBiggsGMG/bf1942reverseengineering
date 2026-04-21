// Function: FUN_00444670
// Address: 00444670


void __fastcall FUN_00444670(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  HWND hWnd;
  bool bVar4;
  tagMSG local_1c;
  
  iVar1 = *(int *)(param_1 + 0x2d8);
  iVar3 = PeekMessageA(&local_1c,(HWND)0x0,0,0,3);
  do {
    if (iVar3 == 0) {
      if ((DAT_00971eb8 != 0) && (DAT_00971eb8 = 0, *(char *)(iVar1 + 0xe9) != '\0')) {
        if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))(1);
          hWnd = (HWND)(**(code **)(**(int **)(param_1 + 0xc4) + 0x3c))();
          SetForegroundWindow(hWnd);
        }
        (**(code **)(*DAT_009a99d4 + 0x1c0))(1);
        FUN_00460cf0(0);
      }
      return;
    }
    cVar2 = FUN_0045f620();
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x2dc) == '\0')) {
LAB_00444708:
      if (local_1c.message == 0x12) {
        if (*(int *)(param_1 + 0x2d8) != 0) {
          FUN_00460cf0(1);
        }
        *(undefined1 *)(param_1 + 0x14d) = 1;
        return;
      }
    }
    else {
      if (local_1c.message != 0xf) {
        if (local_1c.message == 0x1c) {
          bVar4 = local_1c.wParam == 0;
        }
        else if (local_1c.message == 6) {
          bVar4 = local_1c.wParam == 0;
        }
        else {
          if (local_1c.message != 5) goto LAB_00444708;
          if (local_1c.wParam == 4) goto LAB_00444711;
          bVar4 = local_1c.wParam == 1;
        }
        if (bVar4) goto LAB_00444711;
      }
      DAT_00971eb8 = DAT_00971eb8 | 1;
    }
LAB_00444711:
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar3 = PeekMessageA(&local_1c,(HWND)0x0,0,0,3);
  } while( true );
}


