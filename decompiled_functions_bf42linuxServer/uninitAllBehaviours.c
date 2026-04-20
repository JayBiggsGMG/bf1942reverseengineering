// Original: uninitAllBehaviours
// Cleaned: uninitAllBehaviours
// Address: 0x0852D060


/* dice::bf::ai::BotMain::uninitAllBehaviours() */

void __thiscall dice::bf::ai::BotMain::uninitAllBehaviours(BotMain *this)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = 0;
  bVar3 = mu8NBehaviours;
  if (mu8NBehaviours != 0) {
    do {
      iVar1 = *(int *)(*(int *)(this + 0x70) + iVar4 * 4);
      if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0xc), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 8))(piVar2,this,iVar1,iVar1);
        bVar3 = mu8NBehaviours;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)bVar3);
  }
  return;
}

