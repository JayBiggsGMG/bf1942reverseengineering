// Original: unInit
// Cleaned: unInit
// Address: 0x08587120


/* dice::bf::ai::BBTakeCoverInfantry::unInit(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBTakeCoverInfantry::unInit(BBTakeCoverInfantry *this,Bot *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar2 + *(int *)(this + 0x1c)) = 1;
    (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
  }
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(iVar2 + *(int *)(this + 0x1c)) = 0;
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x28) + iVar2 * 4) = 0;
  return;
}

