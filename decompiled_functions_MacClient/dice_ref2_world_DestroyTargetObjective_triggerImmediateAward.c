/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjective::triggerImmediateAward
 * Entry: 000e4458
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjective::triggerImmediateAward() */

void __thiscall
dice::ref2::world::DestroyTargetObjective::triggerImmediateAward(DestroyTargetObjective *this)

{
  longlong lVar1;
  char cVar4;
  IPlayer *pIVar2;
  int iVar3;
  
  lVar1 = (longlong)(int)this;
  cVar4 = ObjectiveManager::is_client_side_manager();
  if ((cVar4 != '\0') || (*(int *)(this + 0x124) != -1)) {
    pIVar2 = (IPlayer *)
             (**(code **)(*playerManager + 0x18))(playerManager,*(undefined4 *)(this + 0x124));
    iVar3 = bf::getBFPlayer(pIVar2);
    if ((iVar3 == 0) || (*(int *)(this + 0x118) != *(int *)(iVar3 + 0x8c))) {
      (**(code **)(**(int **)(this + 0x120) + 0x10))(*(int **)(this + 0x120),lVar1 + 0x124,1,lVar1);
    }
    else {
      (**(code **)(**(int **)(this + 0x120) + 0xc))(*(int **)(this + 0x120),lVar1 + 0x124,1,lVar1);
    }
    (**(code **)(**(int **)(this + 0x120) + 8))(*(int **)(this + 0x120),lVar1 + 0x124,1,lVar1);
    *(undefined4 *)(this + 0x124) = 0xffffffff;
  }
  return;
}


