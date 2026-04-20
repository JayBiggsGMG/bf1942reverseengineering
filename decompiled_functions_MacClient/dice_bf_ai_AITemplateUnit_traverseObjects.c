/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateUnit::traverseObjects
 * Entry: 00667904
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateUnit::traverseObjects(dice::ref2::world::IObject*) */

void __thiscall dice::bf::ai::AITemplateUnit::traverseObjects(AITemplateUnit *this,IObject *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c4c5);
    if ((iVar2 != 0) && (this[0x14] == (AITemplateUnit)0x0)) {
      this[0x14] = (AITemplateUnit)0x1;
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c4c5);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x58))();
      puVar6 = (undefined4 *)*piVar3;
      while( true ) {
        if (puVar6 == (undefined4 *)(*piVar3 + piVar3[1] * 4)) break;
        piVar4 = (int *)(**(code **)(*(int *)*puVar6 + 0x20))
                                  ((int *)*puVar6,&DAT_00986f74,&DAT_00986f74);
        if (piVar4 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar4 + 0x28))();
          if (iVar2 != 0) {
            if (-1 < iVar2) {
              *(int *)(this + 4) = *(int *)(this + 4) + iVar2;
            }
            iVar7 = 0;
            for (iVar2 = 0; iVar5 = (**(code **)(*IAISettings::instance + 0x30))(), iVar2 < iVar5;
                iVar2 = iVar2 + 1) {
              iVar5 = *(int *)(*(int *)(this + 8) + iVar7);
              iVar1 = *(int *)(*(int *)(piVar4[3] + 0x3c) + iVar7);
              if (iVar5 < iVar1) {
                iVar5 = iVar1;
              }
              *(int *)(*(int *)(this + 8) + iVar7) = iVar5;
              iVar7 = iVar7 + 4;
            }
          }
        }
        puVar6 = puVar6 + 1;
      }
    }
  }
  return;
}


