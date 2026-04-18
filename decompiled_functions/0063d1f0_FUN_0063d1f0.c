// Function: FUN_0063d1f0
// Address: 0063d1f0


void __thiscall FUN_0063d1f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined4 *puVar7;
  
  if (param_2 != param_1) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)*puVar1;
    }
    puVar2 = *(undefined4 **)(param_2 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*puVar2;
    }
    while (puVar7 != puVar1) {
      if (puVar5 == puVar2) {
        return;
      }
      cVar6 = FUN_0063cc70();
      if (cVar6 == '\0') {
        puVar3 = (undefined4 *)*puVar5;
        FUN_006353f0(1);
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
        *(undefined4 **)puVar5[1] = puVar3;
        *(undefined4 **)puVar3[1] = puVar7;
        *(undefined4 **)puVar7[1] = puVar5;
        uVar4 = puVar7[1];
        puVar7[1] = puVar3[1];
        puVar3[1] = puVar5[1];
        puVar5[1] = uVar4;
        puVar5 = puVar3;
      }
      else {
        puVar7 = (undefined4 *)*puVar7;
      }
    }
    if (puVar5 != puVar2) {
      FUN_0063d1a0(puVar1,param_2,puVar5,puVar2,*(undefined4 *)(param_2 + 8));
    }
  }
  return;
}


