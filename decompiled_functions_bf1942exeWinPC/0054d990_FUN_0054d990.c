// Function: FUN_0054d990
// Address: 0054d990


void __fastcall FUN_0054d990(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *local_8;
  
  FUN_0054d950();
  local_8 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0) {
    local_8 = (int *)**(undefined4 **)(param_1 + 0x14);
  }
  if (local_8 != *(int **)(param_1 + 0x14)) {
    do {
      puVar4 = (undefined4 *)FUN_007fd420();
      cVar3 = FUN_007fb1c0();
      if (cVar3 == '\0') {
        if (puVar4 != (undefined4 *)0x0) {
          (**(code **)*puVar4)(1);
        }
        puVar4 = (undefined4 *)0x0;
      }
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(iVar1 + 4);
      piVar5 = (int *)FUN_0045baf0(0xc);
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar1;
        piVar5[1] = iVar2;
        piVar5[2] = (int)puVar4;
      }
      FUN_0056e820(1);
      *(int **)(iVar1 + 4) = piVar5;
      *(int **)piVar5[1] = piVar5;
      local_8 = (int *)*local_8;
    } while (local_8 != (int *)*(int *)(param_1 + 0x14));
  }
  return;
}


