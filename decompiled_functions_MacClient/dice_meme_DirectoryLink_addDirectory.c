/*
 * Program: Battlefield 1942
 * Function: dice::meme::DirectoryLink::addDirectory
 * Entry: 0052c594
 * Naming: semantic
 */


/* dice::meme::DirectoryLink::addDirectory(dice::meme::System&, char const*) */

DirectoryLink * __thiscall
dice::meme::DirectoryLink::addDirectory(DirectoryLink *this,System *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char cVar5;
  DirectoryLink *pDVar4;
  longlong lVar6;
  ulong uVar7;
  DirectoryLink *pDVar8;
  DirectoryLink *pDVar9;
  char acStack_120 [288];
  
  lVar6 = (longlong)(int)param_2;
  if ((lVar6 == 0) || (*param_2 == '\0')) {
    pDVar4 = (DirectoryLink *)0x0;
  }
  else {
    pDVar4 = *(DirectoryLink **)(this + 8);
    pDVar8 = (DirectoryLink *)0x0;
    iVar1 = NameLink::pathSeparator(param_2);
    if (iVar1 == 0) {
      Memory::stringCopy(acStack_120,param_2);
      iVar1 = 0;
    }
    else {
      Memory::memoryCopy(acStack_120,param_2,iVar1 - (int)param_2);
      acStack_120[iVar1 - (int)param_2] = '\0';
      iVar1 = iVar1 + 1;
    }
    while (pDVar9 = pDVar4, uVar7 = (ulong)lVar6, pDVar9 != (DirectoryLink *)0x0) {
      pcVar2 = (char *)(**(code **)(*(int *)pDVar9 + 8))(pDVar9);
      lVar6 = ZEXT48(&stack0x00000000) - 0x120;
      iVar3 = Memory::stringCompare(pcVar2,(char *)lVar6);
      uVar7 = (ulong)lVar6;
      if (iVar3 == 0) {
        cVar5 = (**(code **)(*(int *)pDVar9 + 0x18))(pDVar9);
        if (cVar5 == '\0') {
          return (DirectoryLink *)0x0;
        }
        if (iVar1 == 0) {
          return pDVar9;
        }
        pDVar4 = (DirectoryLink *)(**(code **)(*(int *)pDVar9 + 0x30))(pDVar9,param_1,iVar1);
        return pDVar4;
      }
      if (0 < iVar3) break;
      iVar3 = (**(code **)(*(int *)pDVar9 + 0x10))(pDVar9);
      uVar7 = (ulong)lVar6;
      if (iVar3 != 0) break;
      pDVar8 = pDVar9;
      pDVar4 = *(DirectoryLink **)(pDVar9 + 4);
    }
    pDVar4 = Memory::operator_new((Memory *)0x10,uVar7);
    if (pDVar4 != (DirectoryLink *)0x0) {
      DirectoryLink(pDVar4,acStack_120);
    }
    if (pDVar8 == (DirectoryLink *)0x0) {
      *(undefined4 *)(pDVar4 + 4) = *(undefined4 *)(this + 8);
      *(DirectoryLink **)(this + 8) = pDVar4;
    }
    else {
      *(DirectoryLink **)(pDVar4 + 4) = pDVar9;
      *(DirectoryLink **)(pDVar8 + 4) = pDVar4;
    }
    if (iVar1 != 0) {
      pDVar4 = (DirectoryLink *)(**(code **)(*(int *)pDVar4 + 0x30))(pDVar4,param_1,iVar1);
    }
  }
  return pDVar4;
}


