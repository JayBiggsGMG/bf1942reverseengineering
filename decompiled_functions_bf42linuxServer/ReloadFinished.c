// Original: ReloadFinished
// Cleaned: ReloadFinished
// Address: 0x08290EE0


/* dice::ref2::world::FireArms::ReloadFinished() */

void __thiscall dice::ref2::world::FireArms::ReloadFinished(FireArms *this)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  vector<int,std::allocator<int>> *pvVar7;
  undefined4 extraout_EDX;
  uint uVar8;
  undefined4 local_14;
  
  pcVar3 = (char *)bulletInChamber(this);
  if (*pcVar3 == '\0') {
    fireFinished(this);
    return;
  }
  iVar6 = *(int *)(this + 0x4c);
  for (uVar8 = 0; iVar2 = *(int *)(this + 0x1bc),
      uVar8 < (uint)(*(int *)(this + 0x1c0) - iVar2 >> 2); uVar8 = uVar8 + 1) {
    piVar4 = *(int **)(uVar8 * 4 + iVar2);
    (**(code **)(*piVar4 + 0x2c))(piVar4,2,0,iVar2);
    if (*(char *)(iVar6 + 0x34a) != '\0') {
      piVar4 = *(int **)(uVar8 * 4 + *(int *)(this + 0x1bc));
      (**(code **)(*piVar4 + 0x2c))(piVar4,0,1,extraout_EDX);
    }
  }
  if (*(int *)(iVar6 + 0x230) != 1) {
    if (*(int *)(iVar6 + 0x234) == -1) {
      puVar5 = (undefined4 *)mags(this);
      *(undefined4 *)*puVar5 = *(undefined4 *)(iVar6 + 0x228);
    }
    else {
      piVar4 = (int *)mags(this);
      if (1 < (uint)(piVar4[1] - *piVar4 >> 2)) {
        if ((*(char *)(iVar6 + 0x332) == '\0') &&
           (puVar5 = (undefined4 *)mags(this), *(int *)*puVar5 != 0)) {
          puVar5 = (undefined4 *)mags(this);
          local_14 = *(undefined4 *)*puVar5;
          iVar6 = mags(this);
          puVar5 = (undefined4 *)mags(this);
          pvVar1 = (void *)((int)*puVar5 + 4);
          if (pvVar1 != *(void **)(iVar6 + 4)) {
            memmove((void *)*puVar5,pvVar1,(int)*(void **)(iVar6 + 4) - (int)pvVar1);
          }
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -4;
          pvVar7 = (vector<int,std::allocator<int>> *)mags(this);
          puVar5 = *(undefined4 **)(pvVar7 + 4);
          if (puVar5 == *(undefined4 **)(pvVar7 + 8)) {
            std::vector<int,std::allocator<int>>::_M_insert_aux(pvVar7,puVar5,&local_14,puVar5);
          }
          else {
            iVar6 = 0;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = local_14;
              iVar6 = *(int *)(pvVar7 + 4);
            }
            *(int *)(pvVar7 + 4) = iVar6 + 4;
          }
        }
        else {
          iVar6 = mags(this);
          puVar5 = (undefined4 *)mags(this);
          pvVar1 = (void *)((int)*puVar5 + 4);
          if (pvVar1 != *(void **)(iVar6 + 4)) {
            memmove((void *)*puVar5,pvVar1,(int)*(void **)(iVar6 + 4) - (int)pvVar1);
          }
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -4;
        }
      }
    }
    puVar5 = (undefined4 *)mags(this);
    if (0 < *(int *)*puVar5) {
      this[0x29e] = (FireArms)0x1;
    }
    return;
  }
  return;
}

