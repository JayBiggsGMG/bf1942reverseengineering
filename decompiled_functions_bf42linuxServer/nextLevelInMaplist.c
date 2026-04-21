// Original: nextLevelInMaplist
// Cleaned: nextLevelInMaplist
// Address: 0x080C6FF0


/* dice::bf::Setup::nextLevelInMaplist(bool) */

undefined1 * __thiscall dice::bf::Setup::nextLevelInMaplist(Setup *this,bool param_1)

{
  char cVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *piVar4;
  
  puVar3 = this + 400;
  if (*(int *)(*(int *)(this + 400) + -0xc) == 0) {
    piVar2 = (int *)**(int **)(this + 0x180);
    piVar4 = *(int **)(this + 0x180);
    if (piVar2 != piVar4) {
      do {
        cVar1 = operator==((CampaignEntry *)(piVar2 + 2),(CampaignEntry *)(this + 0x23c));
        if (cVar1 != '\0') {
          piVar4 = *(int **)(this + 0x180);
          if ((int *)*piVar2 != piVar4) {
            return (Setup *)((int *)*piVar2 + 2);
          }
          break;
        }
        piVar2 = (int *)*piVar2;
        piVar4 = *(int **)(this + 0x180);
      } while (piVar2 != piVar4);
    }
    if ((param_1) && (*piVar4 != *(int *)(this + 0x180))) {
      puVar3 = (undefined1 *)(*piVar4 + 8);
    }
    else {
      if (nextLevelInMaplist(bool)::empty == '\0') {
        LOCK();
        UNLOCK();
        nextLevelInMaplist(bool)::empty._0_4_ = &DAT_0871273c;
        LOCK();
        DAT_08712738 = DAT_08712738 + 2;
        UNLOCK();
        nextLevelInMaplist(bool)::empty = '\x01';
        nextLevelInMaplist(bool)::empty._8_4_ = &DAT_0871273c;
        atexit(::__tcf_0);
      }
      puVar3 = nextLevelInMaplist(bool)::empty;
    }
  }
  return puVar3;
}

