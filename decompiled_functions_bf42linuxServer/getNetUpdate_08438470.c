// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x08438470


/* dice::ref2::io::NetworkManager::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::NetworkableDescriptor*, dice::ref2::io::NetworkableStateMask*, int, bool) */

undefined4 __thiscall
dice::ref2::io::NetworkManager::getNetUpdate
          (NetworkManager *this,BitStream *param_1,NetworkableDescriptor *param_2,
          NetworkableStateMask *param_3,int param_4,bool param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  int iVar6;
  undefined4 *local_14;
  
  iVar6 = 0;
  if (param_2 == (NetworkableDescriptor *)0x0) {
LAB_08438510:
    uVar5 = 0;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x1c);
    uVar2 = BitStream::getAvailableBits(param_1);
    uVar5 = 0;
    if (uVar3 <= uVar2) {
      if (param_3 == (NetworkableStateMask *)0x0) {
        if (param_5) {
          for (local_14 = *(undefined4 **)(param_2 + 0xc);
              local_14 != *(undefined4 **)(param_2 + 0x10); local_14 = local_14 + 3) {
            uVar5 = (**(code **)(**(int **)*local_14 + 0x10))(*(int **)*local_14);
            cVar1 = (**(code **)(**(int **)*local_14 + 0x18))
                              (*(int **)*local_14,param_1,0,uVar5,param_4,0);
            if (cVar1 == '\0') {
              return 0;
            }
          }
        }
        else {
          puVar4 = *(undefined4 **)(param_2 + 0xc);
          if (puVar4 != *(undefined4 **)(param_2 + 0x10)) {
            do {
              cVar1 = (**(code **)(**(int **)*puVar4 + 0x18))
                                (*(int **)*puVar4,param_1,0,0xffffffff,StatePrecisionFull,1,0,0);
              if (cVar1 == '\0') goto LAB_08438510;
              puVar4 = puVar4 + 3;
            } while (puVar4 != *(undefined4 **)(param_2 + 0x10));
          }
        }
      }
      else if (param_5) {
        for (local_14 = *(undefined4 **)(param_2 + 0xc);
            local_14 != *(undefined4 **)(param_2 + 0x10); local_14 = local_14 + 3) {
          uVar3 = (**(code **)(**(int **)*local_14 + 0x10))(*(int **)*local_14);
          cVar1 = (**(code **)(**(int **)*local_14 + 0x18))
                            (*(int **)*local_14,param_1,0,uVar3 & *(uint *)(param_3 + iVar6 * 4),
                             param_4,0);
          if (cVar1 == '\0') goto LAB_08438510;
          iVar6 = iVar6 + 1;
        }
      }
      else {
        iVar6 = 0;
        for (local_14 = *(undefined4 **)(param_2 + 0xc);
            local_14 != *(undefined4 **)(param_2 + 0x10); local_14 = local_14 + 3) {
          cVar1 = (**(code **)(**(int **)*local_14 + 0x18))
                            (*(int **)*local_14,param_1,0,*(undefined4 *)(param_3 + iVar6 * 4),
                             param_4,1,uVar5,uVar5);
          if (cVar1 == '\0') goto LAB_08438510;
          iVar6 = iVar6 + 1;
          uVar5 = extraout_EDX;
        }
      }
      uVar5 = 1;
    }
  }
  return uVar5;
}

