/*
 * Program: BF1942_r.exe
 * Function: FUN_0096e71e
 * Entry: 0096e71e
 * Naming: address-based
 */


void FUN_0096e71e(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  puVar4 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x5c) != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x5c);
  }
  if (puVar4 != *(undefined4 **)(in_ECX + 0x5c)) {
    do {
      iVar1 = puVar4[2];
      if (iVar1 == 0) {
        (**(code **)(**(int **)(in_ECX + 8) + 0x3c))
                  (*(int **)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x20));
LAB_0096e775:
        puVar4 = (undefined4 *)thunk_FUN_00498849(auStack_4,puVar4);
        puVar4 = (undefined4 *)*puVar4;
      }
      else {
        if (iVar1 == 1) {
          (**(code **)(**(int **)(in_ECX + 8) + 0x44))
                    (*(int **)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x2c));
          goto LAB_0096e775;
        }
        if (iVar1 == 2) {
          piVar2 = *(int **)(in_ECX + 8);
          iVar1 = *piVar2;
          uVar3 = FUN_00921ea8();
          (**(code **)(iVar1 + 0x44))(piVar2,uVar3);
          goto LAB_0096e775;
        }
        puVar4 = (undefined4 *)*puVar4;
      }
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x5c));
  }
  return;
}


