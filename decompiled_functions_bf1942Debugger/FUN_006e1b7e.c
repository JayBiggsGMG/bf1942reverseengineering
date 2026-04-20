/*
 * Program: BF1942_r.exe
 * Function: FUN_006e1b7e
 * Entry: 006e1b7e
 * Naming: address-based
 */


LRESULT FUN_006e1b7e(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  bool bVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = (int *)0x0;
  if (param_1 == (HWND)0x0) {
    return 0;
  }
  bVar2 = true;
  if (param_2 < 0x21) {
    if (param_2 == 0x20) {
      if (*(char *)(DAT_00c74e58 + 0x3f) != '\0') {
        SetCursor((HCURSOR)0x0);
      }
      goto LAB_006e1c5e;
    }
    if (param_2 == 2) goto LAB_006e1c57;
    if (param_2 != 5) {
      if (param_2 == 7) {
        *(undefined1 *)(DAT_00c74e58 + 0x3d) = 1;
      }
      else if (param_2 == 8) {
        *(undefined1 *)(DAT_00c74e58 + 0x3d) = 0;
      }
      else {
        if (param_2 == 0x10) goto LAB_006e1c5e;
        if (param_2 == 0x12) {
          *(undefined1 *)(DAT_00c1c248 + 0x14d) = 1;
          goto LAB_006e1c5e;
        }
      }
    }
  }
  else {
    if (param_2 == 0x82) {
LAB_006e1c57:
      PostQuitMessage(0);
      goto LAB_006e1c5e;
    }
    if (param_2 == 0x84) {
      return 1;
    }
    if (param_2 == 0x104) {
      bVar4 = param_3 == 0x79;
    }
    else {
      if (param_2 == 0x111) {
        if ((short)param_3 == 2) {
          DestroyWindow(param_1);
        }
        goto LAB_006e1c5e;
      }
      if (param_2 != 0x112) goto LAB_006e1be5;
      if (((param_3 == 0xf000) || (param_3 == 0xf010)) || (param_3 == 0xf030)) goto LAB_006e1c5e;
      if (param_3 == 0xf060) goto LAB_006e1c57;
      bVar4 = param_3 == 0xf170;
    }
    if (bVar4) goto LAB_006e1c5e;
  }
LAB_006e1be5:
  bVar2 = false;
LAB_006e1c5e:
  if (*(undefined4 **)(DAT_00c74e58 + 0xc) != (undefined4 *)0x0) {
    piVar3 = (int *)**(undefined4 **)(DAT_00c74e58 + 0xc);
  }
  if (piVar3 != *(int **)(DAT_00c74e58 + 0xc)) {
    do {
      (*(code *)piVar3[2])(param_3,param_4);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(DAT_00c74e58 + 0xc));
  }
  if (bVar2) {
    LVar1 = 0;
  }
  else {
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  }
  return LVar1;
}


