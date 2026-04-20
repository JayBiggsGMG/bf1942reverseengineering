/*
 * Program: BF1942_r.exe
 * Function: FUN_0070bcde
 * Entry: 0070bcde
 * Naming: address-based
 */


void FUN_0070bcde(void)

{
  bool bVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  
  FUN_00695cfb();
  thunk_FUN_0049d498();
  bVar1 = false;
  uVar4 = DAT_00c75128;
  if (*(int *)(in_ECX + 0x10) != 1) {
    if (*(int *)(in_ECX + 0x10) == 2) {
      (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0x94),0);
      (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(in_ECX + 0x98),0);
      bVar1 = true;
      goto LAB_0070bd49;
    }
    uVar4 = *(undefined4 *)(in_ECX + 0x90);
  }
  (**(code **)(*DAT_00c549c4 + 0x78))(uVar4);
LAB_0070bd49:
  if (*(int *)(in_ECX + 0x48) == 0) {
    if (bVar1) {
      (**(code **)(*DAT_00c549c4 + 0x88))();
    }
    else {
      (**(code **)(*DAT_00c549c4 + 0x84))(4,0,0);
    }
  }
  else {
    for (uVar3 = 0; uVar2 = (**(code **)(**(int **)(in_ECX + 0x48) + 0xc))(), uVar3 < uVar2;
        uVar3 = uVar3 + 1) {
      (**(code **)(**(int **)(in_ECX + 0x48) + 0x10))(uVar3);
      if (bVar1) {
        (**(code **)(*DAT_00c549c4 + 0x88))();
      }
      else {
        (**(code **)(*DAT_00c549c4 + 0x84))(4,0,0);
      }
      (**(code **)(**(int **)(in_ECX + 0x48) + 0x14))(uVar3);
    }
  }
  FUN_00695daa();
  return;
}


