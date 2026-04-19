// Function: FUN_005aac80
// Address: 005aac80


void __thiscall FUN_005aac80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x24cc) != 0) {
    piVar3 = (int *)(param_2 + 0x40);
    piVar5 = (int *)(param_1 + 0x454);
    do {
      iVar1 = *piVar3;
      if (((iVar1 != 0) && ((*(byte *)(piVar5 + 2) & 1) != 0)) && (*piVar5 != 0)) {
        local_10 = *(undefined4 *)(iVar1 + 8);
        local_c = *(undefined4 *)(iVar1 + 0xc);
        local_8 = 0;
        piVar2 = (int *)FUN_005aa5c0(local_18,&local_10);
        *(uint *)(*piVar2 + 0x18) = uVar4;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0x24cc));
  }
  return;
}


