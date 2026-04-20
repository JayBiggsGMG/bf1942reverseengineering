/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::event_firing
 * Entry: 00703d60
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::event_firing(__bool8&, int, dice::ref2::Vec3 const&) */

longlong __thiscall
dice::bf::ai::BotMain::event_firing(BotMain *this,__bool8 *param_1,int param_2,Vec3 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  double dVar6;
  
  dVar6 = (double)(**(code **)(*IAITimer::instance + 8))();
  *(float *)(this + 0x148) = (float)dVar6;
  bVar5 = false;
  if ((*(char *)(*(int *)(this + 0x170) + 5) != '\0') &&
     (*(char *)(*(int *)(this + 0x170) + 0x50) == '\0')) {
    bVar5 = true;
  }
  *param_1 = bVar5;
  if (bVar5) {
    piVar1 = *(int **)(this + 0x170);
    iVar2 = *(int *)param_3;
    *(undefined1 *)((int)piVar1 + 5) = 0;
    *piVar1 = param_2;
    iVar3 = *(int *)(param_3 + 4);
    *(undefined1 *)((int)piVar1 + 6) = 1;
    iVar4 = *(int *)(param_3 + 8);
    piVar1[0x12] = (int)-1.0;
    piVar1[2] = iVar2;
    piVar1[3] = iVar3;
    piVar1[4] = iVar4;
  }
  else {
    *(undefined1 *)(*(int *)(this + 0x170) + 6) = 0;
  }
  return (ulonglong)*(uint *)(this + 0x170) + 0x38;
}


