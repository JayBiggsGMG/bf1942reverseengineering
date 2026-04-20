/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::uninitAllBehaviours
 * Entry: 006ff304
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::uninitAllBehaviours() */

void __thiscall dice::bf::ai::BotMain::uninitAllBehaviours(BotMain *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < (int)(uint)mu8NBehaviours; iVar2 = iVar2 + 1) {
    if (*(int *)(*(int *)(this + 0x70) + iVar3) != 0) {
      piVar1 = *(int **)(*(int *)(*(int *)(this + 0x70) + iVar3) + 0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1,this);
      }
    }
    iVar3 = iVar3 + 4;
  }
  return;
}


