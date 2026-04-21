/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::getIconPos
 * Entry: 0055af84
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::getIconPos(float*, float*, float, float) */

void __thiscall
dice::bf::MenuMapNode::getIconPos
          (MenuMapNode *this,float *param_1,float *param_2,float param_3,float param_4)

{
  int iVar1;
  double dVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar3 = (double)param_4;
  iVar1 = FUN_007a44cc((double)param_3,this);
  dVar6 = (double)*param_1;
  dVar7 = (double)*param_2;
  if (*(char *)(iVar1 + 0x3c) == '\0') {
    dVar2 = (double)*(float *)(iVar1 + 0x184);
    dVar4 = extraout_f1;
    if (dVar2 <= dVar3) {
      dVar5 = (double)*(float *)(iVar1 + 0x188);
      dVar2 = dVar6;
      if (dVar5 < dVar3) {
        dVar3 = (double)_fabs(dVar3);
        dVar7 = (double)(float)(dVar7 - (double)(float)((double)(float)dVar3 - dVar5));
        dVar2 = dVar6;
      }
    }
    else {
      dVar3 = (double)_fabs(dVar3);
      dVar7 = (double)(float)(dVar7 - (double)(float)((double)(float)dVar3 - dVar2));
      dVar2 = dVar6;
    }
    dVar3 = (double)*(float *)(iVar1 + 0x18c);
    if (dVar3 <= dVar4) {
      dVar3 = (double)*(float *)(iVar1 + 400);
      if (dVar3 < dVar4) {
        dVar6 = (double)_fabs(dVar4);
        dVar2 = (double)(float)(dVar2 - (double)(float)((double)(float)dVar6 - dVar3));
      }
    }
    else {
      dVar6 = (double)_fabs(dVar4);
      dVar2 = (double)(float)(dVar2 - (double)(float)((double)(float)dVar6 - dVar3));
    }
  }
  else {
    dVar3 = (double)*(float *)(iVar1 + 0x174);
    if (((double)*(float *)(iVar1 + 0x174) <= dVar7) &&
       (dVar3 = dVar7, (double)*(float *)(iVar1 + 0x178) < dVar7)) {
      dVar3 = (double)*(float *)(iVar1 + 0x178);
    }
    dVar7 = dVar3;
    dVar2 = (double)*(float *)(iVar1 + 0x17c);
    if ((dVar2 <= dVar6) && (dVar2 = dVar6, (double)*(float *)(iVar1 + 0x180) < dVar6)) {
      dVar2 = (double)*(float *)(iVar1 + 0x180);
    }
  }
  *param_1 = (float)dVar2;
  *param_2 = (float)dVar7;
  FUN_007a4518();
  return;
}


