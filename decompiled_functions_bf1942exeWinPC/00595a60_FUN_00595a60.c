// Function: FUN_00595a60
// Address: 00595a60


void __thiscall FUN_00595a60(int param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  bVar1 = true;
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      bVar1 = *param_3 < (int)puVar3[3];
      if (bVar1) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  puVar3 = (undefined4 *)FUN_00595ad0(&param_3,bVar1,puVar3,param_3);
  *param_2 = *puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}


