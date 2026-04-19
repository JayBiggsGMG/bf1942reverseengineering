// Function: FUN_00542380
// Address: 00542380


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00542380(int *param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  
  if ((char)param_1[0x49] == '\0') {
    *(undefined1 *)(param_1 + 0x49) = 1;
    fStack_20 = 7.726967e-39;
    fVar3 = (float10)FUN_00581960();
    param_1[0x4e] = (int)(float)fVar3;
    iVar1 = param_1[0x13];
    param_1[0x4f] = (int)(float)_DAT_009a2160;
    *(undefined1 *)((int)param_1 + 0x125) = 0;
    *(undefined1 *)((int)param_1 + 0x126) = 0;
    param_1[0x48] = -1;
    param_1[0x4b] = -1;
    *(undefined1 *)((int)param_1 + 0x127) = 0;
    param_1[0x4a] = 0;
    *(undefined1 *)(param_1 + 0x52) = 0;
    if (*(char *)(iVar1 + 0x28e) == '\0') {
      fStack_20 = 0.0;
      uStack_24 = 0x800;
      uStack_28 = 0x542408;
      (**(code **)(*param_1 + 0x28))();
    }
    else {
      fStack_20 = 2.87266e-42;
      uStack_24 = 0;
      uStack_28 = 0x5423fb;
      (**(code **)(*param_1 + 0x28))();
    }
    uStack_28 = 1;
    uStack_2c = 0;
    (**(code **)(*param_1 + 0x28))();
    FUN_004b7a80();
    if ((int *)param_1[0x44] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x44] + 0x10))();
    }
    FUN_00541970();
    fVar3 = (float10)FUN_004f5930(&DAT_00959a38);
    fStack_20 = (float)fVar3;
    (**(code **)(*DAT_0097d764 + 200))(param_1,0x16,fStack_20);
    if ((_DAT_008c41ac < *(float *)(iVar1 + 0x2a8)) && ((int *)param_1[0x17] != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*(int *)param_1[0x17] + 8))(DAT_009034e4);
      if (piVar2 != (int *)0x0) {
        uStack_2c = 0x3f800000;
        uStack_28 = 0x3f800000;
        uStack_24 = 0x3f800000;
        (**(code **)(*piVar2 + 0xc))(&uStack_2c);
      }
      (**(code **)(*param_1 + 0x28))(0x1000,0);
    }
    if (_DAT_008c41ac < *(float *)(iVar1 + 0x21c)) {
      (**(code **)(*param_1 + 0x28))(0x1000,0);
    }
    param_1[0x58] = param_1[0x58] + 1;
    if (*(char *)(iVar1 + 0x2b4) != '\0') {
      (**(code **)(*DAT_0097d764 + 0x94))(param_1);
    }
  }
  return;
}


