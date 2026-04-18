// Function: FUN_0073e7c0
// Address: 0073e7c0


void __thiscall FUN_0073e7c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_2 != param_1) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar1;
    }
    puVar2 = *(undefined4 **)(param_2 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*puVar2;
    }
    while (puVar6 != puVar1) {
      if (puVar5 == puVar2) {
        return;
      }
      if (((float)puVar5[2] < (float)puVar6[2]) ||
         (((float)puVar5[2] <= (float)puVar6[2] && ((uint)puVar5[3] < (uint)puVar6[3])))) {
        puVar3 = (undefined4 *)*puVar5;
        FUN_0078bce0(1);
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
        *(undefined4 **)puVar5[1] = puVar3;
        *(undefined4 **)puVar3[1] = puVar6;
        *(undefined4 **)puVar6[1] = puVar5;
        uVar4 = puVar6[1];
        puVar6[1] = puVar3[1];
        puVar3[1] = puVar5[1];
        puVar5[1] = uVar4;
        puVar5 = puVar3;
      }
      else {
        puVar6 = (undefined4 *)*puVar6;
      }
    }
    if (puVar5 != puVar2) {
      FUN_0073da00(puVar1,param_2,puVar5,puVar2,*(undefined4 *)(param_2 + 8));
    }
  }
  return;
}


