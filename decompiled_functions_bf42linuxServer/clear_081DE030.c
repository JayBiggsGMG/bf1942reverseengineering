// Original: clear
// Cleaned: clear
// Address: 0x081DE030


/* dice::ref2::Hash<std::string, dice::ref2::world::IObjectTemplate const*,
   dice::ref2::StringHashNoCaseHashFunc>::clear() */

void __thiscall
dice::ref2::
Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>::
clear(Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>
      *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_30;
  
  local_30 = 0;
  if (*(int *)(this + 4) != 0) {
    do {
      iVar4 = *(int *)this;
      piVar5 = *(int **)(iVar4 + local_30 * 4);
      if (piVar5 != (int *)0x0) {
        do {
          piVar2 = (int *)*piVar5;
          if (piVar5 != (int *)0x0) {
            iVar3 = piVar5[1];
            LOCK();
            piVar1 = (int *)(iVar3 + -4);
            iVar4 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
            }
            operator_delete(piVar5);
          }
          piVar5 = piVar2;
        } while (piVar2 != (int *)0x0);
        iVar4 = *(int *)this;
      }
      *(undefined4 *)(iVar4 + local_30 * 4) = 0;
      local_30 = local_30 + 1;
    } while (local_30 < *(uint *)(this + 4));
  }
  return;
}

