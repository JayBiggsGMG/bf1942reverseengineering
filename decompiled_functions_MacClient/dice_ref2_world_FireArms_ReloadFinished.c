/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::ReloadFinished
 * Entry: 000e7d64
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::ReloadFinished() */

void __thiscall dice::ref2::world::FireArms::ReloadFinished(FireArms *this)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar3;
  uint uVar7;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20 [8];
  
  pcVar4 = (char *)bulletInChamber(this);
  if (*pcVar4 == '\0') {
    fireFinished(this);
  }
  else {
    iVar1 = *(int *)(this + 0x4c);
    iVar6 = 0;
    for (uVar7 = 0; uVar7 < *(uint *)(this + 0x1c8); uVar7 = uVar7 + 1) {
      (**(code **)(**(int **)(*(int *)(this + 0x1c4) + iVar6) + 0x24))
                (*(int **)(*(int *)(this + 0x1c4) + iVar6),2,0);
      if (*(char *)(iVar1 + 0x3f2) != '\0') {
        (**(code **)(**(int **)(*(int *)(this + 0x1c4) + iVar6) + 0x24))
                  (*(int **)(*(int *)(this + 0x1c4) + iVar6),0,1);
      }
      iVar6 = iVar6 + 4;
    }
    if (*(int *)(iVar1 + 0x2a8) != 1) {
      if (*(int *)(iVar1 + 0x2ac) == -1) {
        puVar5 = (undefined4 *)mags(this);
        *(undefined4 *)*puVar5 = *(undefined4 *)(iVar1 + 0x2a0);
      }
      else {
        iVar6 = mags(this);
        if (1 < *(uint *)(iVar6 + 4)) {
          if (*(char *)(iVar1 + 0x3da) == '\0') {
            puVar5 = (undefined4 *)mags(this);
            if (*(int *)*puVar5 == 0) {
              puVar5 = (undefined4 *)mags(this);
              uVar2 = *puVar5;
              uVar3 = mags(this);
              local_28 = local_28 & 0xffffff;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                        (uVar3,uVar2,local_28);
            }
            else {
              puVar5 = (undefined4 *)mags(this);
              local_20[0] = *(undefined4 *)*puVar5;
              puVar5 = (undefined4 *)mags(this);
              uVar2 = *puVar5;
              uVar3 = mags(this);
              local_24 = local_24 & 0xffffff;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                        (uVar3,uVar2,local_24);
              uVar3 = mags(this);
              local_30 = local_30 & 0xffffff;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                        (uVar3,local_20,local_30);
            }
          }
          else {
            puVar5 = (undefined4 *)mags(this);
            uVar2 = *puVar5;
            uVar3 = mags(this);
            local_2c = local_2c & 0xffffff;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                      (uVar3,uVar2,local_2c);
          }
        }
      }
      puVar5 = (undefined4 *)mags(this);
      if (0 < *(int *)*puVar5) {
        this[0x2a6] = (FireArms)0x1;
      }
    }
  }
  return;
}


