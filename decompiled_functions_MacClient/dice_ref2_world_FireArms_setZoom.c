/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::setZoom
 * Entry: 000e5e10
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::setZoom(__bool8) */

void __thiscall dice::ref2::world::FireArms::setZoom(FireArms *this,char param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  
  iVar2 = *(int *)(this + 0x4c);
  if (*(float *)(iVar2 + 0x2e8) < 0.0) {
    return;
  }
  iVar3 = *(int *)(this + 0x50);
  iVar6 = 0;
  if (((iVar3 != 0) && (*(int **)(iVar3 + 0x4c) != (int *)0x0)) &&
     (iVar5 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(), iVar5 == 0x9493)) {
    iVar6 = iVar3;
  }
  *(float *)(this + 0x1d0) = -1.0;
  if (param_2 == '\0') {
    fVar1 = *(float *)(this + 0x1d4);
    if ((fVar1 <= 0.0) || (10000.0 <= fVar1)) {
      if ((fVar1 < 0.0) && (0.0 < *(float *)(this + 0x1d8))) {
        *(float *)(this + 0x1d4) = *(float *)(this + 0x1d8);
        (**(code **)(*rend::renderView + 0x14))();
        *(float *)(this + 0x1d8) = -1.0;
      }
    }
    else {
      bf::menu::HudManager::enableScope(bf::menu::hudManager,0);
      if ((*(uint *)(this + 4) & 1) == 0) {
        *(undefined4 *)(this + 0x1d8) = *(undefined4 *)(this + 0x1d4);
        (**(code **)(*(int *)this + 0x24))(this,0x5000,0);
      }
      else {
        *(float *)(this + 0x1d8) = -1.0;
        (**(code **)(*rend::renderView + 0x14))((double)*(float *)(this + 0x1d4));
      }
      iVar3 = *(int *)(this + 0x50);
      if (((iVar3 != 0) && (*(int **)(iVar3 + 0x4c) != (int *)0x0)) &&
         (iVar6 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(), iVar6 == 0x9493)) {
        *(float *)(iVar3 + 0x270) = 1.0;
        uVar4 = *(undefined4 *)(iVar2 + 0x300);
        *(undefined4 *)(iVar3 + 600) = *(undefined4 *)(iVar2 + 0x2fc);
        *(undefined4 *)(iVar3 + 0x25c) = uVar4;
        *(undefined4 *)(iVar3 + 0x260) = *(undefined4 *)(iVar2 + 0x304);
      }
    }
    *(float *)(this + 0x1d4) = -1.0;
  }
  else {
    if (*(float *)(this + 0x1d4) != -1.0) {
      return;
    }
    if ((iVar6 != 0) && (*(char *)(iVar6 + 0x278) == '\0')) {
      *(float *)(this + 0x1d4) = 10000.0;
      return;
    }
    if (*(char *)(iVar2 + 0x2e4) != '\0') {
      bf::menu::HudManager::enableScope(bf::menu::hudManager,1);
    }
    if (*(float *)(this + 0x1d8) == -1.0) {
      dVar7 = (double)(**(code **)(*rend::renderView + 0x18))();
      *(float *)(this + 0x1d4) = (float)dVar7;
    }
    else {
      *(float *)(this + 0x1d4) = *(float *)(this + 0x1d8);
    }
    *(undefined4 *)(this + 0x1d8) = *(undefined4 *)(iVar2 + 0x2e8);
    (**(code **)(*(int *)this + 0x24))(this,0x5000,0);
    if ((((0.0 < *(float *)(iVar2 + 0x2ec)) && (iVar3 = *(int *)(this + 0x50), iVar3 != 0)) &&
        (*(int **)(iVar3 + 0x4c) != (int *)0x0)) &&
       (iVar6 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(), iVar6 == 0x9493)) {
      *(undefined4 *)(iVar3 + 0x270) = *(undefined4 *)(iVar2 + 0x2ec);
      uVar4 = *(undefined4 *)(iVar2 + 0x2f4);
      *(undefined4 *)(iVar3 + 600) = *(undefined4 *)(iVar2 + 0x2f0);
      *(undefined4 *)(iVar3 + 0x25c) = uVar4;
      *(undefined4 *)(iVar3 + 0x260) = *(undefined4 *)(iVar2 + 0x2f8);
    }
  }
  this[0x250] = SUB81((ulonglong)
                      (LZCOUNT(((uint)(byte)((*(float *)(this + 0x1d4) < 0.0) << 3) << 0x1c) >> 0x1f
                              ) << 0x20) >> 0x25,0);
  return;
}


