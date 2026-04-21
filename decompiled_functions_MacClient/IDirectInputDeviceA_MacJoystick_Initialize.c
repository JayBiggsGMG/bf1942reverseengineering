/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::Initialize
 * Entry: 000100e8
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::Initialize(HINSTANCE__*, unsigned long, _GUID const&) */

undefined8
IDirectInputDeviceA_MacJoystick::Initialize(HINSTANCE__ *param_1,ulong param_2,_GUID *param_3)

{
  undefined4 *puVar1;
  char cVar6;
  undefined4 uVar3;
  longlong lVar2;
  recElement **pprVar4;
  int iVar5;
  HINSTANCE__ *pHVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  
  puVar1 = (undefined4 *)(ZEXT48(&stack0x00000000) - 0x90);
  *puVar1 = register0x0000000c;
  cVar6 = ASL::InitJoystick((char **)0x0,(recDevice **)(param_1 + 8));
  if (cVar6 == '\0') {
    uVar9 = 0xffffffff80040154;
  }
  else {
    uVar3 = ASL::GetJoystickAxes((recElement **)0x0);
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    uVar3 = ASL::GetJoystickButtons((recElement **)0x0);
    *(undefined4 *)(param_1 + 0x24) = uVar3;
    lVar2 = ASL::GetJoystickPOVs((recElement **)0x0);
    *(int *)(param_1 + 0x28) = (int)lVar2;
    uVar8 = (ulonglong)*(uint *)(param_1 + 0x24) + lVar2 + (ulonglong)*(uint *)(param_1 + 0x20);
    lVar2 = (ZEXT48(&stack0x00000000) - 0x90) + ((uVar8 & 0x3fffffff) * -4 & 0xfffffff0);
    *(undefined4 *)lVar2 = *puVar1;
    lVar2 = lVar2 + 0x40;
    pprVar4 = (recElement **)lVar2;
    ASL::GetJoystickAxes(pprVar4);
    ASL::GetJoystickButtons(pprVar4 + *(int *)(param_1 + 0x20));
    ASL::GetJoystickPOVs(pprVar4 + *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24));
    uVar3 = ___cxa_vec_new(uVar8,0x144,4,MacJoyElement::MacJoyElement,0);
    *(undefined4 *)(param_1 + 0x2c) = uVar3;
    iVar10 = 0;
    for (lVar12 = 0; (int)lVar12 < (int)uVar8; lVar12 = lVar12 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar10) = *(undefined4 *)lVar2;
      FUN_0000f760(*(undefined4 *)(iVar10 + *(int *)(param_1 + 0x2c)),lVar12,
                   *(int *)(param_1 + 0x2c) + iVar10 + 4);
      lVar2 = lVar2 + 4;
      iVar10 = iVar10 + 0x144;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x2c);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x20) * 0x144;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      *(int *)(param_1 + 0x38) =
           *(int *)(param_1 + 0x24) * 0x144 +
           *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x20) * 0x144;
    }
    iVar10 = *(int *)(param_1 + 0x30);
    uVar9 = 0x1c;
    for (iVar11 = 0; iVar11 < *(int *)(param_1 + 0x20); iVar11 = iVar11 + 1) {
      iVar5 = _memcmp((void *)(iVar10 + 8),&_GUID_XAxis,0x10);
      if ((iVar5 == 0) && (*(int *)(param_1 + 0x3c) == 0)) {
        *(undefined4 *)(iVar10 + 0x140) = 0;
        *(int *)(param_1 + 0x3c) = iVar10;
      }
      else {
        iVar5 = _memcmp((void *)(iVar10 + 8),&_GUID_YAxis,0x10);
        if ((iVar5 == 0) && (*(int *)(param_1 + 0x40) == 0)) {
          *(undefined4 *)(iVar10 + 0x140) = 4;
          *(int *)(param_1 + 0x40) = iVar10;
        }
        else {
          iVar5 = _memcmp((void *)(iVar10 + 8),&_GUID_ZAxis,0x10);
          if ((iVar5 == 0) && (*(int *)(param_1 + 0x44) == 0)) {
            *(undefined4 *)(iVar10 + 0x140) = 8;
            *(int *)(param_1 + 0x44) = iVar10;
          }
          else {
            iVar5 = _memcmp((void *)(iVar10 + 8),&_GUID_RxAxis,0x10);
            if ((iVar5 == 0) && (*(int *)(param_1 + 0x48) == 0)) {
              *(undefined4 *)(iVar10 + 0x140) = 0xc;
              *(int *)(param_1 + 0x48) = iVar10;
            }
            else {
              iVar5 = _memcmp((void *)(iVar10 + 8),&_GUID_RyAxis,0x10);
              if ((iVar5 == 0) && (*(int *)(param_1 + 0x4c) == 0)) {
                *(undefined4 *)(iVar10 + 0x140) = 0x10;
                *(int *)(param_1 + 0x4c) = iVar10;
              }
              else {
                iVar5 = _memcmp((void *)(iVar10 + 8),&_GUID_RzAxis,0x10);
                if ((iVar5 == 0) && (*(int *)(param_1 + 0x50) == 0)) {
                  *(undefined4 *)(iVar10 + 0x140) = 0x14;
                  *(int *)(param_1 + 0x50) = iVar10;
                }
                else {
                  iVar5 = _memcmp((void *)(iVar10 + 8),&_GUID_Slider,0x10);
                  if (iVar5 == 0) {
                    if (*(int *)(param_1 + 0x54) == 0) {
                      *(undefined4 *)(iVar10 + 0x140) = 0x18;
                      *(int *)(param_1 + 0x54) = iVar10;
                    }
                    else if (*(int *)(param_1 + 0x58) == 0) {
                      *(int *)(iVar10 + 0x140) = (int)uVar9;
                      *(int *)(param_1 + 0x58) = iVar10;
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar10 = iVar10 + 0x144;
    }
    iVar10 = *(int *)(param_1 + 0x34);
    for (iVar11 = 0; iVar11 < *(int *)(param_1 + 0x24); iVar11 = iVar11 + 1) {
      *(int *)(iVar10 + 0x140) = iVar11 + 0x30;
      iVar10 = iVar10 + 0x144;
    }
    iVar10 = *(int *)(param_1 + 0x38);
    iVar11 = 0;
    pHVar7 = param_1;
    for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x28); iVar5 = iVar5 + 1) {
      if (iVar5 < 4) {
        *(int *)(iVar10 + 0x140) = iVar11 + 0x20;
        *(int *)(pHVar7 + 0x5c) = iVar10;
      }
      pHVar7 = pHVar7 + 4;
      iVar11 = iVar11 + 4;
      iVar10 = iVar10 + 0x144;
    }
    uVar9 = 0;
  }
  return uVar9;
}


