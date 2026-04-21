/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCoverInfantry::unInit
 * Entry: 006d728c
 * Naming: semantic
 */


/* dice::bf::ai::BBTakeCoverInfantry::unInit(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBTakeCoverInfantry::unInit(BBTakeCoverInfantry *this,Bot *param_1)

{
  char cVar2;
  int iVar1;
  double dVar3;
  
  cVar2 = (**(code **)(**(int **)(this + 0xc) + 4))();
  if (cVar2 != '\0') {
    iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(*(int *)(this + 0x24) + iVar1) = 1;
    (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_1);
  }
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  dVar3 = 0.0;
  *(undefined1 *)(*(int *)(this + 0x24) + iVar1) = 0;
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(float *)(*(int *)(this + 0x1c) + iVar1 * 4) = (float)dVar3;
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x30) + iVar1 * 4) = 0;
  return;
}


