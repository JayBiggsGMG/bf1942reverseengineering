/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoiceManager::add
 * Entry: 003d05c8
 * Naming: semantic
 */


/* dice::bf::VoiceManager::add(dice::bf::ITone*, __bool8) */

void dice::bf::VoiceManager::add(int *param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  double dVar9;
  double dVar10;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined1 auStack_54 [4];
  undefined4 *local_50;
  undefined1 auStack_4c [4];
  undefined *local_48;
  undefined1 auStack_44 [4];
  undefined *local_40;
  undefined1 auStack_3c [4];
  undefined4 *local_38 [14];
  
  if (m_maxVoices == 0) {
    return;
  }
  puVar5 = &DAT_00a61fec;
  bVar8 = true;
  for (puVar4 = DAT_00a61ff0; puVar4 != &DAT_00a61fec; puVar4 = *(undefined **)(puVar4 + 4)) {
    cVar1 = *(char *)(param_1 + 10);
    iVar6 = *(int *)(*(int *)(puVar4 + 8) + 8);
    if ((((iVar6 == 1) && (cVar1 != '\0')) ||
        ((iVar6 == 2 && ((cVar1 == '\0' && (*(char *)(param_1 + 0xc) == '\0')))))) ||
       ((iVar6 == 4 && ((cVar1 == '\0' && (*(char *)(param_1 + 0xc) != '\0')))))) {
      bVar8 = false;
    }
  }
  local_48 = DAT_00a61ff0;
  if (bVar8) {
    local_58 = (undefined4 *)0x0;
    for (puVar3 = DAT_00a61fa8; puVar2 = local_58, puVar3 != &DAT_00a61fa4;
        puVar3 = (undefined4 *)puVar3[1]) {
      puVar2 = (undefined4 *)puVar3[2];
      cVar1 = *(char *)(param_1 + 10);
      iVar6 = puVar2[2];
      if ((((iVar6 == 1) && (cVar1 != '\0')) ||
          ((iVar6 == 2 && ((cVar1 == '\0' && (*(char *)(param_1 + 0xc) == '\0')))))) ||
         ((iVar6 == 4 && ((cVar1 == '\0' && (*(char *)(param_1 + 0xc) != '\0')))))) break;
    }
    local_58 = puVar2;
    if (local_58[2] == 1) {
      iVar6 = (**(code **)(*param_1 + 0x44))(param_1);
      iVar7 = (**(code **)(*(int *)*local_58 + 0x44))();
      if (iVar6 < iVar7) {
        return;
      }
      if (iVar6 == iVar7) {
        dVar9 = (double)(**(code **)(*(int *)*local_58 + 0x70))();
        dVar10 = (double)(**(code **)(*param_1 + 0x70))(param_1);
        if (dVar9 <= dVar10) {
          return;
        }
      }
    }
    (**(code **)(*(int *)*local_58 + 0x5c))();
    local_50 = puVar3;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_54,&m_voiceQueue,&local_50);
    local_40 = &DAT_00a61fec;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_44,&m_availableVoices,&local_40,&local_58);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::sort<std::less<void_const*>>
              ((__list_deleter<void_const*,std::allocator<void_const*>> *)&m_availableVoices,
               local_60);
    local_48 = DAT_00a61ff0;
  }
  for (; local_48 != &DAT_00a61fec; local_48 = *(undefined **)(local_48 + 4)) {
    cVar1 = *(char *)(param_1 + 10);
    iVar6 = *(int *)(*(int *)(local_48 + 8) + 8);
    if (((((iVar6 == 1) && (cVar1 != '\0')) ||
         ((iVar6 == 2 && ((cVar1 == '\0' && (*(char *)(param_1 + 0xc) == '\0')))))) ||
        ((puVar4 = puVar5, iVar6 == 4 && ((cVar1 == '\0' && (*(char *)(param_1 + 0xc) != '\0'))))))
       && ((*(char *)(*(int *)(menu::menuManager + 0x10) + 0x35) == '\0' ||
           ((cVar1 != '\0' || (puVar4 = local_48, *(char *)(*(int *)(local_48 + 8) + 6) != '\0')))))
       ) break;
    puVar5 = puVar4;
  }
  if ((local_48 == &DAT_00a61fec) && (puVar5 != &DAT_00a61fec)) {
    local_48 = puVar5;
  }
  if (local_48 != &DAT_00a61fec) {
    local_5c = *(undefined4 **)(local_48 + 8);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_4c,&m_availableVoices,&local_48);
    *local_5c = param_1;
    *(undefined1 *)(local_5c + 1) = param_2;
    *(undefined1 *)((int)local_5c + 5) = 0;
    local_38[0] = &DAT_00a61fa4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_3c,&m_voiceQueue,local_38,&local_5c);
  }
  return;
}


