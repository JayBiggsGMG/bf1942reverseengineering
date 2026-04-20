/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::validateBFEntryPoint
 * Entry: 0015a958
 * Naming: semantic
 */


/* dice::ref2::world::validateBFEntryPoint(dice::ref2::world::IObject*, dice::ref2::Pos3 const&,
   float, __bool8) */

IPlayerControlObject * __thiscall
dice::ref2::world::validateBFEntryPoint
          (double param_1_00,world *this,float *param_1,undefined8 param_4,char param_5)

{
  ObjectEditor *this_00;
  char cVar7;
  IPlayerControlObject *pIVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  
  this_00 = (ObjectEditor *)tool::getObjectEditor();
  cVar7 = tool::ObjectEditor::isActive(this_00);
  if (cVar7 == '\0') {
    if (this == (world *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
    }
    while (piVar3 != (int *)0x0) {
      pIVar1 = (IPlayerControlObject *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
      if (pIVar1 != (IPlayerControlObject *)0x0) goto LAB_0015aa48;
      piVar3 = (int *)piVar3[0x14];
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
    }
    pIVar1 = (IPlayerControlObject *)0x0;
LAB_0015aa48:
    if ((pIVar1 != (IPlayerControlObject *)0x0) &&
       (cVar7 = (**(code **)(*(int *)pIVar1 + 0x14))(pIVar1), cVar7 == '\0')) {
      if (this == (world *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
      }
      while (piVar3 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar2 != (int *)0x0) goto LAB_0015ab00;
        piVar3 = (int *)piVar3[0x14];
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
      }
      piVar2 = (int *)0x0;
LAB_0015ab00:
      if ((((piVar2 != (int *)0x0) && (cVar7 = (**(code **)(*piVar2 + 200))(), cVar7 == '\0')) &&
          (iVar4 = getEntryPoint(pIVar1), iVar4 != 0)) &&
         (iVar5 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))(), iVar5 == 0x9477)) {
        if (param_5 != '\0') {
          param_1_00 = (double)*(float *)(*(int *)(iVar4 + 0x4c) + 0x178);
        }
        pfVar6 = (float *)(**(code **)(*(int *)this + 0x30))(this);
        if ((pfVar6[2] - param_1[2]) * (pfVar6[2] - param_1[2]) +
            (*pfVar6 - *param_1) * (*pfVar6 - *param_1) +
            (pfVar6[1] - param_1[1]) * (pfVar6[1] - param_1[1]) <= (float)(param_1_00 * param_1_00))
        {
          return pIVar1;
        }
      }
    }
  }
  return (IPlayerControlObject *)0x0;
}


