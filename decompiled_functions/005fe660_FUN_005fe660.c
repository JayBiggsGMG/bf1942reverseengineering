// Function: FUN_005fe660
// Address: 005fe660


void FUN_005fe660(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = *(undefined4 **)(param_2 + 0x9c);
  if (puVar4 != *(undefined4 **)(param_2 + 0xa0)) {
    do {
      iVar1 = *(int *)(param_3 + 4);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(param_3 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_3 + 8) - iVar1 >> 2)
         )) {
        FUN_0056dcd0(*(undefined4 *)(param_3 + 8),1,puVar4);
      }
      else {
        puVar2 = *(undefined4 **)(param_3 + 8);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar4;
        }
        *(undefined4 **)(param_3 + 8) = puVar2 + 1;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(param_2 + 0xa0));
  }
  if (*(int *)(param_2 + 0x94) != 0) {
    uVar5 = 0;
    do {
      cVar3 = FUN_005fc900(*(int *)(param_2 + 0x94) + uVar5 + 0x84,
                           *(undefined4 *)(*(int *)(param_2 + 0x94) + 0x90 + uVar5));
      if ((cVar3 != '\0') && (cVar3 = FUN_006635b0(param_1), cVar3 != '\0')) {
        FUN_005fe660(param_1,*(int *)(param_2 + 0x94) + uVar5,param_3,0);
      }
      uVar5 = uVar5 + 0xa8;
    } while (uVar5 < 0x2a0);
  }
  return;
}


