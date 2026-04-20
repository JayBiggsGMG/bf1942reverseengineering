/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::writeAnimationSpeedChanges
 * Entry: 003a7114
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::writeAnimationSpeedChanges(std::string const&) */

int __thiscall
dice::anim::AnimationStateMachine::writeAnimationSpeedChanges
          (AnimationStateMachine *this,string *param_1)

{
  bool bVar1;
  string *psVar2;
  FILE *pFVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  double dVar8;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    psVar2 = param_1 + 1;
  }
  else {
    psVar2 = *(string **)(param_1 + 8);
  }
  pFVar3 = _fopen((char *)psVar2,"wt");
  iVar4 = 0;
  if (pFVar3 != (FILE *)0x0) {
    iVar4 = std::string::compare(param_1,"Animations/MiscAnimationsTweaking.con");
    cVar6 = iVar4 == 0;
    iVar4 = std::string::compare(param_1,"Animations/3pAnimationsTweaking.con");
    if (iVar4 == 0) {
      cVar6 = '\x02';
    }
    for (piVar7 = *(int **)(this + 0x10);
        piVar7 != (int *)(*(int *)(this + 0x10) + *(int *)(this + 0x14) * 4); piVar7 = piVar7 + 1) {
      iVar4 = *piVar7;
      if (*(int *)(iVar4 + 0x110) != 0) {
        if (cVar6 == '\0') {
          if (*(int *)(iVar4 + 0x110) == 2) {
            if (((ulonglong)*(byte *)(iVar4 + 0x100) << 0x20) >> 0x27 == 0) {
              iVar5 = iVar4 + 0x101;
            }
            else {
              iVar5 = *(int *)(iVar4 + 0x108);
            }
            dVar8 = (double)*(float *)(*(int *)(iVar4 + 0x10c) + 0x10);
            _fprintf(pFVar3,"AnimationStateMachine.set1pAnimationSpeed %s %.2f\n",iVar5,
                     (ulonglong)dVar8 >> 0x20,(ulonglong)dVar8 & 0xffffffff);
          }
        }
        else {
          bVar1 = false;
          iVar5 = std::string::find((string *)(iVar4 + 0x100),"Lb_",0);
          if ((iVar5 != -1) ||
             (iVar5 = std::string::find((string *)(iVar4 + 0x100),"Ub_",0), iVar5 != -1)) {
            bVar1 = true;
          }
          if (((cVar6 == '\x01') && (bVar1)) || ((cVar6 == '\x02' && (!bVar1)))) goto LAB_003a72cc;
          if (((ulonglong)*(byte *)(iVar4 + 0x100) << 0x20) >> 0x27 == 0) {
            iVar5 = iVar4 + 0x101;
          }
          else {
            iVar5 = *(int *)(iVar4 + 0x108);
          }
          dVar8 = (double)*(float *)(*(int *)(iVar4 + 0x10c) + 4);
          _fprintf(pFVar3,"AnimationStateMachine.set3pAnimationSpeed %s %.2f\n",iVar5,
                   (ulonglong)dVar8 >> 0x20,(ulonglong)dVar8 & 0xffffffff);
        }
        *(undefined1 *)(iVar4 + 5) = 0;
      }
LAB_003a72cc:
    }
    iVar4 = _fclose(pFVar3);
  }
  return iVar4;
}


