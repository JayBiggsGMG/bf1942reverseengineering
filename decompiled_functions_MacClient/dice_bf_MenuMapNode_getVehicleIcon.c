/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::getVehicleIcon
 * Entry: 0055b0c4
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::getVehicleIcon(dice::ref2::world::IObject*, int*, float*) */

void __thiscall
dice::bf::MenuMapNode::getVehicleIcon
          (MenuMapNode *this,IObject *param_1,int *param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  string local_40;
  undefined1 auStack_3f [7];
  undefined1 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (param_1 == (IObject *)0x0) {
    *param_2 = 0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x4c) + 8))
                              (*(int **)(param_1 + 0x4c),&DAT_0000c4c4);
    if (piVar1 == (int *)0x0) {
      *param_2 = 0;
    }
    else {
      (**(code **)(*piVar1 + 0x90))(&local_40,piVar1);
      if (((ulonglong)(byte)local_40 << 0x20) >> 0x27 == 0) {
        local_38 = auStack_3f;
      }
      iVar2 = (**(code **)(**(int **)(this + 0x28) + 0x90))(*(int **)(this + 0x28),local_38);
      *param_2 = iVar2;
      uVar3 = (**(code **)(*piVar1 + 0x98))(piVar1);
      local_30 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
      uVar3 = (uint)(local_30 - 4503601774854144.0);
      *param_3 = (float)(local_30 - 4503601774854144.0);
      if ((*(float *)(this + 0x44) != 1.5) && (this[0x3c] == (MenuMapNode)0x0)) {
        local_28 = (double)(CONCAT44(0x43300000,uVar3) ^ 0x80000000);
        uVar3 = (uint)((float)(local_28 - 4503601774854144.0) * *(float *)(this + 0x48));
        local_30 = (double)(longlong)(int)uVar3;
      }
      local_28 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
      *param_3 = (float)(local_28 - 4503601774854144.0);
      std::string::~string(&local_40);
    }
  }
  return;
}


