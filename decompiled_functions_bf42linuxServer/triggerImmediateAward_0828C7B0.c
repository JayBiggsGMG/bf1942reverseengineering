// Original: triggerImmediateAward
// Cleaned: triggerImmediateAward
// Address: 0x0828C7B0


/* dice::ref2::world::DestroyTargetObjective::triggerImmediateAward() */

void __thiscall
dice::ref2::world::DestroyTargetObjective::triggerImmediateAward(DestroyTargetObjective *this)

{
  char cVar1;
  IPlayer *pIVar2;
  int iVar3;
  
  cVar1 = ObjectiveManager::is_client_side_manager();
  if ((cVar1 != '\0') || (*(int *)(this + 0x11c) != -1)) {
    pIVar2 = (IPlayer *)
             (**(code **)(*playerManager + 0x18))(playerManager,*(undefined4 *)(this + 0x11c));
    iVar3 = bf::getBFPlayer(pIVar2);
    if ((iVar3 == 0) || (*(int *)(this + 0x110) != *(int *)(iVar3 + 0x7c))) {
      (**(code **)(**(int **)(this + 0x118) + 0x10))
                (*(undefined4 *)(this + 0x118),this + 0x11c,1,this);
    }
    else {
      (**(code **)(**(int **)(this + 0x118) + 0xc))
                (*(undefined4 *)(this + 0x118),this + 0x11c,1,this);
    }
    (**(code **)(**(int **)(this + 0x118) + 8))(*(undefined4 *)(this + 0x118),this + 0x11c,1,this);
    *(undefined4 *)(this + 0x11c) = 0xffffffff;
  }
  return;
}

