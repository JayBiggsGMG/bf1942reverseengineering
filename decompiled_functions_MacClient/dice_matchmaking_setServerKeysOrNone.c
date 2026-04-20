/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::setServerKeysOrNone
 * Entry: 002668ec
 * Naming: semantic
 */


/* dice::matchmaking::setServerKeysOrNone(dice::matchmaking::KeyMap*,
   dice::matchmaking::ServerData*, _SBServer*) */

KeyMap * dice::matchmaking::setServerKeysOrNone
                   (KeyMap *param_1,ServerData *param_2,_SBServer *param_3)

{
  char *pcVar1;
  int iVar2;
  KeyMap *pKVar5;
  int iVar6;
  KeyMap *pKVar7;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar8;
  
  if (param_3 != (_SBServer *)0x0) {
    pKVar5 = (KeyMap *)KeyMap::getTranslationTable();
    param_1 = pKVar5;
    while ((*(int *)pKVar5 != 0 && (pcVar1 = *(char **)pKVar5, pcVar1 != (char *)0x0))) {
      iVar2 = *(int *)(pKVar5 + 8);
      pKVar5 = pKVar5 + 0xc;
      iVar6 = _strcmp(pcVar1,"players");
      if (iVar6 == 0) {
        pKVar7 = (KeyMap *)_SBServerGetIntValueA(param_3,"numplayers",0);
        param_1 = pKVar7;
        for (lVar8 = 0; (int)lVar8 < (int)pKVar7; lVar8 = lVar8 + 1) {
          uVar3 = _SBServerGetPlayerStringValueA(param_3,lVar8,iVar2,"(NONE)");
          param_1 = (KeyMap *)ServerData::addData(param_2,2,lVar8,iVar2,uVar3);
        }
      }
      else {
        uVar3 = 1;
        iVar6 = _strcmp(pcVar1,"rules");
        if (iVar6 == 0) {
          uVar3 = 4;
        }
        else {
          iVar6 = _strcmp(pcVar1,"info");
          if (iVar6 == 0) {
            uVar3 = 1;
          }
        }
        uVar4 = _SBServerGetStringValueA(param_3,iVar2,"(NONE)");
        param_1 = (KeyMap *)ServerData::addData(param_2,uVar3,iVar2,uVar4);
      }
    }
  }
  return param_1;
}


