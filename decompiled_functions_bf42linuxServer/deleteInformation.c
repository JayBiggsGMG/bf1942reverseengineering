// Original: deleteInformation
// Cleaned: deleteInformation
// Address: 0x085DFA50


/* dice::bf::ai::AIObjectReal::deleteInformation(int) */

void __thiscall dice::bf::ai::AIObjectReal::deleteInformation(AIObjectReal *this,int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  if (*(int *)(this + param_1 * 4 + 0x2c) != -1) {
    cVar3 = (**(code **)(*(int *)this + 0x6c))(this);
    if ((cVar3 != '\0') && ((param_1 != *(int *)(this + 8) || (this[0xc] == (AIObjectReal)0x0)))) {
      uVar4 = (**(code **)(*(int *)this + 0xc0))(this);
      piVar5 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                (IAIEnvironment::instance,param_1,uVar4 >> 3 & 1);
      (**(code **)(*piVar5 + 4))(piVar5,*(undefined4 *)(this + param_1 * 4 + 0x2c));
      if (param_1 == *(int *)(this + 8)) {
        this[0xc] = (AIObjectReal)0x0;
      }
    }
    uVar4 = *(uint *)(this + param_1 * 4 + 0x2c);
    if (((uVar4 & 0xffff) == 0) ||
       (iVar1 = *informationManager + (uVar4 & 0xffff) * 8,
       (uint)*(ushort *)(iVar1 + -2) != uVar4 >> 0x10)) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(iVar1 + -8);
    }
    if (piVar5 != (int *)0x0) {
      iVar1 = *informationManager;
      uVar6 = uVar4 & 0xffff;
      if (uVar6 != 0) {
        iVar2 = iVar1 + uVar6 * 8;
        if ((uint)*(ushort *)(iVar2 + -2) == uVar4 >> 0x10) {
          *(ushort *)(iVar2 + -2) = *(ushort *)(iVar2 + -2) + 1;
          *(undefined2 *)(iVar2 + -4) = 0;
          *(undefined4 *)(iVar2 + -8) = 0;
          if (*(int *)(iVar1 + 0x7fffc) == 0) {
            *(uint *)(iVar1 + 0x7fff8) = uVar6;
          }
          else {
            *(short *)(iVar1 + -4 + *(int *)(iVar1 + 0x7fffc) * 8) = (short)uVar4;
          }
          *(uint *)(iVar1 + 0x7fffc) = uVar6;
        }
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))(piVar5);
      }
    }
    *(undefined4 *)(this + param_1 * 4 + 0x2c) = 0xffffffff;
  }
  return;
}

