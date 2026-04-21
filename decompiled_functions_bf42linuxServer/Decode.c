// Original: Decode
// Cleaned: Decode
// Address: 0x08113BB0


void Decode(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  iVar6 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = uVar5 + 1;
      puVar1 = (undefined1 *)(uVar5 + param_2);
      iVar3 = uVar5 + 2;
      iVar4 = uVar5 + 3;
      uVar5 = uVar5 + 4;
      *(uint *)(param_1 + iVar6 * 4) =
           CONCAT13(*(undefined1 *)(iVar4 + param_2),
                    CONCAT12(*(undefined1 *)(iVar3 + param_2),
                             CONCAT11(*(undefined1 *)(iVar2 + param_2),*puVar1)));
      iVar6 = iVar6 + 1;
    } while (uVar5 < param_3);
  }
  return;
}

