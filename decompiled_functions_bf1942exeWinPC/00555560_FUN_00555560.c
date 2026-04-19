// Function: FUN_00555560
// Address: 00555560


void __fastcall FUN_00555560(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_004f4960();
  if ((cVar2 != '\0') || (*(int *)(param_1 + 0x134) != -1)) {
    puVar1 = (undefined4 *)(param_1 + 0x134);
    (**(code **)(*DAT_0097d76c + 0x18))(*(undefined4 *)(param_1 + 0x134));
    iVar3 = FUN_00406a20();
    if ((iVar3 == 0) || (*(int *)(param_1 + 0x128) != *(int *)(iVar3 + 0xac))) {
      (**(code **)(**(int **)(param_1 + 0x130) + 0xc))(puVar1,1,param_1);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x130) + 8))(puVar1,1,param_1);
    }
    (**(code **)(**(int **)(param_1 + 0x130) + 4))(puVar1,1,param_1);
    *puVar1 = 0xffffffff;
  }
  return;
}


