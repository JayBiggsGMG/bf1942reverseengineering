// Function: FUN_004bbad0
// Address: 004bbad0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004bbad0(int param_1,float param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined1 *)(param_1 + 0xf4) = 1;
  if (param_2 < *(float *)(param_1 + 0x38)) {
    piVar1 = (int *)FUN_00406840();
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))();
      if ((piVar1 != (int *)0x0) && (*(int *)(DAT_00971eac + 0x128) != 0)) {
        uVar2 = (**(code **)(*piVar1 + 0x44))();
        FUN_004067c0(uVar2);
      }
    }
  }
  if (param_2 < (float)_DAT_008dbfb8 == (param_2 == (float)_DAT_008dbfb8)) {
    if (((*(float *)(param_1 + 0x38) <= *(float *)(param_1 + 0xf0)) &&
        (*(float *)(param_1 + 0x38) < _DAT_008d5bc4 == (*(float *)(param_1 + 0x38) == _DAT_008d5bc4)
        )) || (param_2 < *(float *)(param_1 + 0xf0) == (param_2 == *(float *)(param_1 + 0xf0)))) {
      if (((*(float *)(param_1 + 0x38) < *(float *)(param_1 + 0xf0) ==
            (*(float *)(param_1 + 0x38) == *(float *)(param_1 + 0xf0))) &&
          (*(float *)(param_1 + 0x38) < _DAT_008d5bc4 ==
           (*(float *)(param_1 + 0x38) == _DAT_008d5bc4))) ||
         (param_2 <= *(float *)(param_1 + 0xf0))) goto LAB_004bbd34;
      if (*(float *)(param_1 + 0x38) < _DAT_008d5bc4) {
        FUN_004bba50(0);
      }
      if (*(int **)(param_1 + 0x34) == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 8))(DAT_008dcbe8);
      }
      (**(code **)(*piVar1 + 0x98))(0x13,0);
      *(undefined1 *)(param_1 + 0x111) = 0;
    }
    else {
      if (*(float *)(param_1 + 0x38) < _DAT_008d5bc4 !=
          (*(float *)(param_1 + 0x38) == _DAT_008d5bc4)) {
        FUN_004bba50(0);
      }
      if (*(int **)(param_1 + 0x34) == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 8))(DAT_008dcbe8);
      }
      (**(code **)(*piVar1 + 0x98))(0x14,0);
      *(undefined1 *)(param_1 + 0x111) = 1;
    }
    *(undefined1 *)(param_1 + 0x110) = 0;
    *(undefined1 *)(param_1 + 0x128) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x110) = 1;
    *(undefined1 *)(param_1 + 0x111) = 1;
    (**(code **)(*DAT_0097d76c + 0x18))(*(undefined4 *)(param_1 + 0x14));
    iVar3 = FUN_00406a20();
    if ((iVar3 != 0) && (piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 0x4c), piVar1 != (int *)0x0))
    {
      iVar3 = (**(code **)(*piVar1 + 0xc))();
      if (iVar3 != DAT_008dcd10) {
        uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x4c) + 0x1c))();
        FUN_00408d70(uVar2);
      }
    }
    FUN_004bba50(1);
    if (*(int **)(param_1 + 0x34) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 8))(DAT_008dcbe8);
    }
    (**(code **)(*piVar1 + 0x98))(0x15,0);
    if (_DAT_008d5bc4 < *(float *)(param_1 + 0x100)) {
      piVar1 = *(int **)(param_1 + 0x34);
      puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
      (**(code **)(*DAT_0095f8d4 + 0x38))
                (*puVar4,puVar4[1],puVar4[2],*(undefined4 *)(param_1 + 0xf8),
                 *(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100),
                 *(undefined4 *)(param_1 + 0x14),0,0xffffffff,0xffffffff,
                 *(undefined4 *)(param_1 + 0x104),piVar1,0x3f800000,*(undefined1 *)(param_1 + 0x30),
                 0);
      *(undefined1 *)(param_1 + 0xf4) = 0;
      return;
    }
  }
LAB_004bbd34:
  *(undefined1 *)(param_1 + 0xf4) = 0;
  return;
}


