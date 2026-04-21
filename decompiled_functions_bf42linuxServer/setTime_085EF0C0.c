// Original: setTime
// Cleaned: setTime
// Address: 0x085EF0C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::InformationKnown::setTime(float) */

void __thiscall dice::bf::ai::InformationKnown::setTime(InformationKnown *this,float param_1)

{
  longdouble lVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  InformationKnown *pIVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  undefined8 uVar11;
  
  if (*(float *)(this + 8) + *(float *)(this + 0x1c) < param_1) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20));
    *(undefined4 *)(this + 0x44) = *puVar3;
    *(undefined4 *)(this + 0x48) = puVar3[1];
    *(undefined4 *)(this + 0x4c) = puVar3[2];
    puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 0x20) + 0x20))(*(int **)(this + 0x20));
    pIVar7 = this + 0x50;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)pIVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      pIVar7 = pIVar7 + 4;
    }
    uVar11 = (**(code **)(**(int **)(this + 0x20) + 0x28))(*(int **)(this + 0x20));
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    *(int *)(this + 0x90) = (int)uVar11;
    if ((*(uint *)(this + 0x10) >> 3 & 1) != 0) {
      piVar4 = *(int **)(this + 0x24);
      (**(code **)(*piVar4 + 0x10))(piVar4,param_1,pIVar7,pIVar7);
      iVar6 = *(int *)(this + 0x30);
      lVar8 = (longdouble)(**(code **)(*piVar4 + 0x14))(piVar4);
      lVar9 = (longdouble)SCurve::calculate(*(float *)(iVar6 + 0x14));
      lVar10 = (longdouble)_DAT_08672750;
      lVar1 = (longdouble)_DAT_086851e8;
      lVar8 = (longdouble)SCurve::calculate((float)lVar8);
      *(float *)(iVar6 + 0x10) =
           (float)((longdouble)0.25 * lVar8 + (longdouble)(float)(lVar10 * lVar9 + lVar1));
      uVar5 = extraout_EDX_00;
    }
    iVar6 = 0;
    do {
      if (*(int **)(this + iVar6 * 4 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)(this + iVar6 * 4 + 0x24) + 0x10))
                  (*(undefined4 *)(this + iVar6 * 4 + 0x24),param_1,uVar5,uVar5);
        uVar5 = extraout_EDX;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 6);
    *(float *)(this + 0x1c) = param_1;
    cVar2 = (**(code **)(**(int **)(this + 0x20) + 0x6c))(*(int **)(this + 0x20));
    if (cVar2 != '\0') {
      piVar4 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                (IAIEnvironment::instance,*(undefined4 *)(this + 0x94),
                                 *(uint *)(this + 0x10) >> 3 & 1,this);
      iVar6 = *piVar4;
      uVar5 = (**(code **)(**(int **)(this + 0x20) + 0x58))
                        (*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x94));
      (**(code **)(iVar6 + 0x10))(piVar4,uVar5);
    }
  }
  *(float *)(this + 0x3c) = param_1;
  return;
}

