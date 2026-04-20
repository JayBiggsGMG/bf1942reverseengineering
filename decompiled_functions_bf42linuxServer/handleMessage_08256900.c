// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x08256900


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Spring::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Spring::handleMessage(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  
  if (param_2 == 3) {
    *(undefined1 *)((int)param_1 + 0x105) = 0;
  }
  else if (param_2 < 4) {
    if (param_2 == 2) {
      *(undefined1 *)((int)param_1 + 0x105) = 1;
    }
  }
  else if (param_2 == 0x15) {
    piVar6 = (int *)0x0;
    if (param_1 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*param_1 + 8))(param_1,IID_ICompositeObject);
    }
    while (piVar4 = piVar6, piVar4 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar4 + 0x28))(piVar4,0xc4a4,0xc4a4,piVar4);
      if (piVar6 != (int *)0x0) goto LAB_082569ab;
      piVar1 = (int *)piVar4[0x14];
      piVar6 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar4,piVar4);
      }
    }
    piVar6 = (int *)0x0;
LAB_082569ab:
    if ((piVar6 != (int *)0x0) && (cVar5 = (**(code **)(*piVar6 + 0x94))(piVar6), cVar5 != '\0')) {
      iVar2 = param_1[0x18];
      *(undefined1 *)((int)param_1 + 0xed) = 1;
      fVar3 = _DAT_08674bac * *(float *)(iVar2 + 0xd0);
      *(float *)(iVar2 + 0xd4) = *(float *)(iVar2 + 0xd4) * _DAT_08674bac;
      *(float *)(iVar2 + 0xd0) = fVar3;
    }
    return;
  }
  Bundle::handleMessage();
  return;
}

