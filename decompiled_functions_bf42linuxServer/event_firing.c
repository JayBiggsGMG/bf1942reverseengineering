// Original: event_firing
// Cleaned: event::firing
// Address: 0x08533E00


/* dice::bf::ai::BotMain::event_firing(bool&, int, dice::ref2::Vec3 const&) */

int __thiscall
dice::bf::ai::BotMain::event_firing(BotMain *this,bool *param_1,int param_2,Vec3 *param_3)

{
  int *piVar1;
  bool bVar2;
  longdouble lVar3;
  
  lVar3 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  bVar2 = false;
  *(float *)(this + 0x118) = (float)lVar3;
  if ((*(char *)(*(int *)(this + 0x138) + 5) != '\0') &&
     (*(char *)(*(int *)(this + 0x138) + 0x50) == '\0')) {
    bVar2 = true;
  }
  *param_1 = bVar2;
  if (bVar2 == false) {
    *(undefined1 *)(*(int *)(this + 0x138) + 6) = 0;
  }
  else {
    piVar1 = *(int **)(this + 0x138);
    *(undefined1 *)((int)piVar1 + 5) = 0;
    *piVar1 = param_2;
    *(undefined1 *)((int)piVar1 + 6) = 1;
    piVar1[0x12] = -0x40800000;
    piVar1[2] = *(int *)param_3;
    piVar1[3] = *(int *)(param_3 + 4);
    piVar1[4] = *(int *)(param_3 + 8);
  }
  return *(int *)(this + 0x138) + 0x38;
}

