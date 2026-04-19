// Function: FUN_0061b4f0
// Address: 0061b4f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0061b4f0(int *param_1,float param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(float *)((int)param_2 + 0x28) == DAT_009153c4) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    if (iVar2 == 3) {
      uVar3 = (**(code **)(*param_1 + 0x28))(*(undefined1 *)((int)param_2 + 0xc));
      return uVar3;
    }
    uVar3 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)((int)param_2 + 8));
    return uVar3;
  }
  if (*(float *)((int)param_2 + 0x28) == _DAT_009153c0) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    if (iVar2 == 3) {
      uVar3 = (**(code **)(*param_1 + 0x2c))(*(undefined1 *)((int)param_2 + 0xc));
      return uVar3;
    }
    uVar3 = (**(code **)(*param_1 + 0x50))(*(undefined4 *)((int)param_2 + 8));
    return uVar3;
  }
  iVar2 = (**(code **)(*param_1 + 0xc))();
  if (iVar2 == 3) {
    cVar1 = (**(code **)(*param_1 + 0x28))(*(undefined1 *)((int)param_2 + 0xc));
    if (cVar1 == '\0') goto LAB_0061b5ed;
    if (*(double *)((int)param_2 + 0x20) < _DAT_008d2a78 !=
        (*(double *)((int)param_2 + 0x20) == _DAT_008d2a78)) goto LAB_0061b5d6;
    cVar1 = (**(code **)(*param_1 + 0x2c))(*(undefined1 *)((int)param_2 + 0xc));
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)((int)param_2 + 8));
    if (cVar1 == '\0') goto LAB_0061b5ed;
    if (*(double *)((int)param_2 + 0x20) < _DAT_008d2a78 !=
        (*(double *)((int)param_2 + 0x20) == _DAT_008d2a78)) goto LAB_0061b5d6;
    cVar1 = (**(code **)(*param_1 + 0x50))(*(undefined4 *)((int)param_2 + 8));
  }
  if (cVar1 != '\0') {
LAB_0061b5d6:
    *(double *)((int)param_2 + 0x20) = (double)*(float *)((int)param_2 + 0x28);
    *(double *)((int)param_2 + 0x20) = (double)((float)*(double *)((int)param_2 + 0x20) - param_2);
    return 1;
  }
LAB_0061b5ed:
  *(double *)((int)param_2 + 0x20) = (double)((float)*(double *)((int)param_2 + 0x20) - param_2);
  return 0;
}


