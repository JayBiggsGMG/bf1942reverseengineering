// Function: FUN_0060c580
// Address: 0060c580


int __thiscall FUN_0060c580(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_14 [4];
  undefined1 local_10;
  uint local_f;
  undefined1 local_8;
  undefined4 uStack_7;
  
  uVar4 = param_2;
  piVar3 = (int *)FUN_0063c8a0(local_14,&param_2);
  if ((*piVar3 != *(int *)(param_1 + 0xc)) && (*(int *)(*piVar3 + 0x10) != 0)) {
    local_10 = *(undefined1 *)(param_1 + 100);
    local_f = local_f & 0xffff0fff | 0x2000;
    local_8 = (undefined1)uVar4;
    uStack_7 = FUN_0060b610();
    iVar1 = **(int **)(param_1 + 0x5c);
    uVar4 = FUN_0072fcb0();
    (**(code **)(iVar1 + 0x14))(uVar4);
    cVar2 = (**(code **)(**(int **)(param_1 + 0x5c) + 4))(local_14,0xd);
    return (-(uint)(cVar2 != '\0') & 0xfffffffa) + 6;
  }
  return 5;
}


