// Original: writeAnimationSpeedChanges
// Cleaned: writeAnimationSpeedChanges
// Address: 0x0832F8D0


/* dice::anim::AnimationStateMachine::writeAnimationSpeedChanges(std::string const&) */

void __thiscall
dice::anim::AnimationStateMachine::writeAnimationSpeedChanges
          (AnimationStateMachine *this,string *param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  FILE *__stream;
  int iVar4;
  int *piVar5;
  size_t sVar6;
  int iVar7;
  size_t extraout_ECX;
  int *piVar8;
  char cVar9;
  char *__format;
  undefined4 uVar10;
  char *pcVar11;
  size_t sVar12;
  
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  __stream = fopen(*(char **)param_1,"wt");
  if (__stream != (FILE *)0x0) {
    iVar4 = std::string::compare((char *)param_1);
    cVar9 = iVar4 == 0;
    pcVar11 = "Animations/3pAnimationsTweaking.con";
    sVar12 = extraout_ECX;
    sVar6 = extraout_ECX;
    iVar4 = std::string::compare((char *)param_1);
    if (iVar4 == 0) {
      cVar9 = '\x02';
    }
    piVar5 = *(int **)(this + 0x10);
    piVar8 = *(int **)(this + 0x14);
    if (piVar5 != piVar8) {
      do {
        iVar4 = *piVar5;
        iVar7 = *(int *)(iVar4 + 0xf4);
        iVar2 = *(int *)(iVar4 + 0xf8);
        if (iVar7 != iVar2) {
          if (cVar9 == '\0') {
            if ((iVar2 - iVar7 >> 2) * -0x55555555 == 2) {
              fVar1 = *(float *)(iVar7 + 0x10);
              *(undefined1 *)(*(int *)(iVar4 + 0xf0) + *(int *)(*(int *)(iVar4 + 0xf0) + -0xc)) =
                   std::string::_Rep::_S_terminal;
              uVar10 = *(undefined4 *)(iVar4 + 0xf0);
              __format = "AnimationStateMachine.set1pAnimationSpeed %s %.2f\n";
LAB_0832fa05:
              fprintf(__stream,__format,uVar10,(double)fVar1,pcVar11,sVar12,sVar6);
            }
LAB_0832f9ac:
            *(undefined1 *)(iVar4 + 5) = 0;
          }
          else {
            if ((iVar2 - iVar7 >> 2) * -0x55555555 == 0) goto LAB_0832f9ac;
            bVar3 = false;
            sVar6 = strlen("Lb_");
            sVar12 = 0;
            pcVar11 = "Lb_";
            iVar7 = std::string::find((char *)(iVar4 + 0xf0),0x869651d,0);
            if (iVar7 == -1) {
              sVar6 = strlen("Ub_");
              sVar12 = 0;
              pcVar11 = "Ub_";
              iVar7 = std::string::find((char *)(iVar4 + 0xf0),0x8696521,0);
              if (iVar7 != -1) goto LAB_0832fa6b;
            }
            else {
LAB_0832fa6b:
              bVar3 = true;
            }
            if (((cVar9 != '\x01') || (!bVar3)) && ((cVar9 != '\x02' || (bVar3)))) {
              fVar1 = *(float *)(*(int *)(iVar4 + 0xf4) + 4);
              *(undefined1 *)(*(int *)(iVar4 + 0xf0) + *(int *)(*(int *)(iVar4 + 0xf0) + -0xc)) =
                   std::string::_Rep::_S_terminal;
              uVar10 = *(undefined4 *)(iVar4 + 0xf0);
              __format = "AnimationStateMachine.set3pAnimationSpeed %s %.2f\n";
              goto LAB_0832fa05;
            }
          }
          piVar8 = *(int **)(this + 0x14);
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != piVar8);
    }
    fclose(__stream);
  }
  return;
}

