/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::setFixToGround
 * Entry: 001f1100
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::setFixToGround(__bool8) */

void __thiscall
dice::ref2::tool::ObjectEditor::setFixToGround(ObjectEditor *this,ObjectEditor param_2)

{
  undefined4 uVar1;
  char cVar3;
  undefined8 *puVar2;
  undefined8 uVar4;
  double dVar5;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  this[0x25e] = param_2;
  cVar3 = getFixToGround(this);
  if (cVar3 != '\0') {
    if (*(int **)(this + 0x2c4) != (int *)0x0) {
      puVar2 = (undefined8 *)(**(code **)(**(int **)(this + 0x2c4) + 0x38))();
      local_50 = *puVar2;
      local_48 = puVar2[1];
      local_40 = puVar2[2];
      local_38 = puVar2[3];
      local_30 = puVar2[4];
      local_28 = puVar2[5];
      uVar4 = puVar2[6];
      local_18._0_4_ = (undefined4)((ulonglong)puVar2[7] >> 0x20);
      uVar1 = local_18._0_4_;
      local_20 = uVar4;
      local_18 = puVar2[7];
      dVar5 = (double)getTerrainHeight(this);
      local_20 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(float)dVar5);
      local_18 = CONCAT44(uVar1,local_18._4_4_);
      (**(code **)(**(int **)(this + 0x2c4) + 0x3c))(*(int **)(this + 0x2c4),&local_50);
    }
  }
  return;
}


