/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::WndProc
 * Entry: 00221338
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::WndProc(HWND__*, unsigned int, unsigned int, long) */

undefined8
dice::ref2::rend::Win32Window::WndProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (param_1 == (HWND__ *)0x0) {
    return 0;
  }
  bVar2 = true;
  if (param_2 == 0x20) {
    if (*(char *)(win32Window + 0x2f) != '\0') {
      _SetCursor_Win32(0);
    }
    goto LAB_0022154c;
  }
  if ((int)param_2 < 0x20) {
    if (param_2 == 8) {
      bVar2 = false;
      *(undefined1 *)(win32Window + 0x2d) = 0;
      goto LAB_0022154c;
    }
    if ((int)param_2 < 8) {
      if (param_2 == 5) {
        bVar2 = false;
        goto LAB_0022154c;
      }
      if ((int)param_2 < 5) {
        if (param_2 == 2) {
          _PostQuitMessage(0);
          goto LAB_0022154c;
        }
      }
      else if (6 < (int)param_2) {
        bVar2 = false;
        *(undefined1 *)(win32Window + 0x2d) = 1;
        goto LAB_0022154c;
      }
    }
    else if (param_2 != 0x11) {
      if ((int)param_2 < 0x11) {
        if (0xf < (int)param_2) {
          bVar2 = true;
          goto LAB_0022154c;
        }
      }
      else if ((int)param_2 < 0x13) {
        bVar2 = true;
        *(undefined1 *)(bf::setup + 0xd9) = 1;
        goto LAB_0022154c;
      }
    }
  }
  else {
    if (param_2 == 0x104) {
      if (param_3 != 0x79) {
        bVar2 = false;
      }
      goto LAB_0022154c;
    }
    if ((int)param_2 < 0x104) {
      if (param_2 != 0x83) {
        if ((int)param_2 < 0x83) {
          if (0x81 < (int)param_2) {
            _PostQuitMessage(0);
            goto LAB_0022154c;
          }
        }
        else if ((int)param_2 < 0x85) {
          return 1;
        }
      }
    }
    else {
      if (param_2 == 0x112) {
        if (param_3 == 0xf030) goto LAB_0022154c;
        if ((int)param_3 < 0xf030) {
          if ((param_3 == 0xf010) || (((int)param_3 < 0xf010 && (param_3 == 0xf000))))
          goto LAB_0022154c;
        }
        else {
          if (param_3 == 0xf170) goto LAB_0022154c;
          if (((int)param_3 < 0xf170) &&
             ((code *)param_3 == IDirectInputDeviceA_MacKeyboard::EnumObjects)) {
            _PostQuitMessage(0);
            bVar2 = true;
            goto LAB_0022154c;
          }
        }
        bVar2 = false;
        goto LAB_0022154c;
      }
      if (((int)param_2 < 0x112) && (0x110 < (int)param_2)) {
        if ((param_3 & 0xffff) == 2) {
          _DestroyWindow();
        }
        goto LAB_0022154c;
      }
    }
  }
  bVar2 = false;
LAB_0022154c:
  for (iVar1 = *(int *)(win32Window + 0x10); iVar1 != win32Window + 0xc; iVar1 = *(int *)(iVar1 + 4)
      ) {
    (**(code **)(iVar1 + 8))(param_1,param_2,param_3,param_4);
  }
  if (bVar2) {
    uVar3 = 0;
  }
  else {
    uVar3 = _DefWindowProcA(param_1,param_2,param_3,param_4);
  }
  return uVar3;
}


