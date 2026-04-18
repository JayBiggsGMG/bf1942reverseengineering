// Function: FUN_00537390
// Address: 00537390


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00537390(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_009bfdcc != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0x34))(), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0xc))(0,auStack_40);
      iVar2 = (**(code **)(*piVar1 + 0x14))();
      if (iVar2 == 0xe) {
        uStack_6c = 0;
        uStack_68 = 0;
        DAT_009a1538 = 0;
        DAT_009a153c = 0;
        DAT_009a1540 = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar1 + 8))(DAT_008dcbe0);
        if ((iVar2 != 0) && (iVar2 = FUN_00508de0(), iVar2 != 0)) {
          if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
            uStack_6c = 0;
            uStack_68 = 0;
            DAT_009a1540 = 0;
            DAT_009a1538 = 0;
            DAT_009a153c = 0;
          }
          else {
            puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar2 + 0x60) + 0x38))();
            DAT_009a1538 = *puVar3;
            DAT_009a153c = puVar3[1];
            DAT_009a1540 = puVar3[2];
          }
        }
      }
    }
    uStack_50 = uStack_8;
    fStack_5c = fStack_18;
    uStack_58 = uStack_10;
    uStack_54 = uStack_c;
    uStack_44 = uStack_28;
    fStack_64 = fStack_20;
    fStack_60 = fStack_1c;
    uStack_4c = uStack_30;
    uStack_48 = uStack_2c;
    if (((fStack_20 == _DAT_008c41ac) && (fStack_1c == _DAT_008c41ac)) &&
       (fStack_18 == _DAT_008c41ac)) {
      fStack_64 = 0.1;
    }
    (**(code **)(*DAT_009bfdcc + 0x14))(&uStack_58);
    (**(code **)(*DAT_009bfdcc + 0x18))(&DAT_009a1538);
    (**(code **)(*DAT_009bfdcc + 0x10))(&uStack_6c,&uStack_54);
  }
  return;
}


