// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08572380


/* dice::bf::ai::BBFireLargeBore::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

void __thiscall
dice::bf::ai::BBFireLargeBore::calculateUrgency
          (BBFireLargeBore *this,Bot *param_1,bool param_2,float param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  Information *pIVar4;
  IPIMobile *pIVar5;
  
  piVar2 = informationManager;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar1 = *piVar2 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar3 >> 0x10)) {
    pIVar4 = (Information *)0x0;
  }
  else {
    pIVar4 = *(Information **)(iVar1 + -8);
  }
  pIVar5 = (IPIMobile *)0x0;
  if (pIVar4 != (Information *)0xffffffdc) {
    pIVar5 = *(IPIMobile **)(pIVar4 + 0x2c);
  }
  calculateUrgency(this,param_1,param_2,param_3,pIVar4,pIVar5);
  return;
}

