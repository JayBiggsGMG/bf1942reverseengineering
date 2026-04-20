// Original: execute
// Cleaned: execute
// Address: 0x08553880


/* dice::bf::ai::BAPCombinerParallel::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPCombinerParallel::execute
          (BAPCombinerParallel *this,Bot *param_1,bool *param_2,bool *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint local_16c;
  uint local_168;
  char local_15e;
  char local_15d;
  int local_15c;
  int local_14c;
  
  local_16c = 0;
  local_168 = 0;
  *param_3 = (bool)this[0x1c];
  *param_2 = true;
  piVar2 = (int *)BotMain::getPlanInterpreter((BotMain *)param_1);
  local_15c = **(int **)(this + 0x20);
  *(undefined4 *)(this + 0x18) = **(undefined4 **)(this + 0x14);
  local_14c = *(int *)(this + 0x14);
  iVar3 = *(int *)(this + 0x18);
  if (iVar3 != local_14c) {
    do {
      uVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))(*(int **)(iVar3 + 8));
      uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
      if ((local_168 & uVar4) == 0 && (local_16c & (uint)uVar5) == 0) {
        local_16c = local_16c | (uint)uVar5;
        local_168 = local_168 | uVar4;
        (**(code **)(*piVar2 + 8))
                  (piVar2,*(undefined4 *)(*(int *)(this + 0x18) + 8),param_1,&local_15e,&local_15d);
        bVar1 = false;
        if ((*param_2 != false) && (local_15e != '\0')) {
          bVar1 = true;
        }
        *param_2 = bVar1;
        if (this[0x1c] == (BAPCombinerParallel)0x0) {
          if (*param_3 == false) goto LAB_085539b7;
LAB_085539c0:
          bVar1 = true;
        }
        else {
          bVar1 = false;
          if (*param_3 != false) {
LAB_085539b7:
            bVar1 = false;
            if (local_15d != '\0') goto LAB_085539c0;
          }
        }
        *param_3 = bVar1;
        *(char *)(local_15c + 8) = local_15d;
      }
      *(undefined4 *)(this + 0x18) = **(undefined4 **)(this + 0x18);
      local_14c = *(int *)(this + 0x14);
      iVar3 = *(int *)(this + 0x18);
    } while (iVar3 != local_14c);
  }
  return 1;
}

