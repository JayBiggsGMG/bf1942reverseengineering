/*
 * Program: Battlefield 1942
 * Function: MacScanCodeToPCVirtual
 * Entry: 00009c78
 * Naming: semantic
 */


/* MacScanCodeToPCVirtual(short) */

char MacScanCodeToPCVirtual(short param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  char *pcVar9;
  undefined4 local_60 [24];
  
  if (DAT_0097e1e9 == '\0') {
    uVar1 = _GetScriptManagerVariable(0x26);
    iVar2 = ASL::GetCurrentLanguage();
    pcVar9 = s_ASDFHGZXCV_008f11d8;
    uVar5 = 0;
    do {
      uVar6 = 0;
      local_60[0] = 0;
      uVar7 = 0;
      uVar3 = _KeyTranslate(uVar1,uVar5 & 0xffff,local_60);
      local_60[0] = 0;
      uVar4 = _KeyTranslate(uVar1,uVar5 & 0xffff | 0x200,local_60);
      if ((uVar3 & 0xff0000) == 0) {
        uVar6 = uVar3 & 0xff;
      }
      if ((uVar4 & 0xff0000) == 0) {
        uVar7 = uVar4 & 0xff;
      }
      cVar8 = (char)uVar7;
      if (0x46 < (int)uVar5) goto LAB_00009e78;
      if ((uVar6 < 0x30) || (0x39 < uVar6)) {
        if ((uVar7 < 0x30) || (0x39 < uVar7)) {
          if (iVar2 == 1) {
            if ((uVar6 < 0x2b) || (0x2e < uVar6)) {
              if ((uVar7 < 0x2b) || (0x2e < uVar7)) {
LAB_00009e78:
                if ((0x40 < uVar7) && (uVar7 < 0x5b)) {
                  *pcVar9 = cVar8;
                }
              }
              else {
                *pcVar9 = cVar8 + -0x70;
              }
            }
            else {
              *pcVar9 = (char)uVar6 + -0x70;
            }
          }
          else if (iVar2 == 2) {
            if (uVar6 == 0x2d) {
              *pcVar9 = -0x25;
            }
            else if (uVar6 == 0x2b) {
              *pcVar9 = -0x23;
            }
            else if (uVar6 == 0x2c) {
              *pcVar9 = -0x44;
            }
            else {
              if (uVar6 != 0x2e) goto LAB_00009e78;
              *pcVar9 = -0x42;
            }
          }
          else {
            if (iVar2 != 3) goto LAB_00009e78;
            if ((uVar6 == 0x2b) || (uVar7 == 0x2b)) {
              *pcVar9 = -0x45;
            }
            else if ((uVar6 == 0x2c) || (uVar7 == 0x2c)) {
              *pcVar9 = -0x42;
            }
            else if ((uVar6 == 0x2d) || (uVar7 == 0x2d)) {
              *pcVar9 = -0x21;
            }
            else {
              if ((uVar6 != 0x2e) && (uVar7 != 0x2e)) goto LAB_00009e78;
              *pcVar9 = -0x41;
            }
          }
        }
        else {
          *pcVar9 = cVar8;
        }
      }
      else {
        *pcVar9 = (char)uVar6;
      }
      uVar5 = uVar5 + 1;
      pcVar9 = pcVar9 + 1;
    } while ((int)uVar5 < 0x80);
    DAT_0097e1e9 = '\x01';
  }
  return s_ASDFHGZXCV_008f11d8[(int)param_1 & 0x7f];
}


