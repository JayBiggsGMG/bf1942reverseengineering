/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::translateIconPos
 * Entry: 0055b244
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::translateIconPos(float, float, float*, float*) */

void dice::bf::MenuMapNode::translateIconPos
               (float param_1,float param_2,float *param_3,float *param_4)

{
  float *in_r6;
  float *in_r7;
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)param_2;
  dVar2 = (double)param_1;
  if (*(char *)(param_3 + 0xf) == '\0') {
    dVar3 = (double)param_3[0x61];
    if (dVar3 <= dVar1) {
      dVar3 = (double)param_3[0x62];
      if (dVar3 < dVar1) {
        dVar1 = (double)_fabs(dVar1,param_3,param_4);
        *in_r7 = *in_r7 - (float)((double)(float)dVar1 - dVar3);
      }
    }
    else {
      dVar1 = (double)_fabs(dVar1,param_3,param_4);
      *in_r7 = *in_r7 - (float)((double)(float)dVar1 - dVar3);
    }
    dVar1 = (double)param_3[99];
    if (dVar1 <= dVar2) {
      dVar1 = (double)param_3[100];
      if (dVar1 < dVar2) {
        dVar2 = (double)_fabs(dVar2);
        *in_r6 = *in_r6 - (float)((double)(float)dVar2 - dVar1);
      }
    }
    else {
      dVar2 = (double)_fabs(dVar2);
      *in_r6 = *in_r6 - (float)((double)(float)dVar2 - dVar1);
    }
    if (param_3[0x65] <= *in_r7) {
      if (param_3[0x66] < *in_r7) {
        *in_r7 = param_3[0x66];
      }
    }
    else {
      *in_r7 = param_3[0x65];
    }
    if (param_3[0x67] <= *in_r6) {
      if (param_3[0x68] < *in_r6) {
        *in_r6 = param_3[0x68];
      }
    }
    else {
      *in_r6 = param_3[0x67];
    }
  }
  else {
    if (param_3[0x5d] <= *in_r7) {
      if (param_3[0x5e] < *in_r7) {
        *in_r7 = param_3[0x5e];
      }
    }
    else {
      *in_r7 = param_3[0x5d];
    }
    if (param_3[0x5f] <= *in_r6) {
      if (param_3[0x60] < *in_r6) {
        *in_r6 = param_3[0x60];
      }
    }
    else {
      *in_r6 = param_3[0x5f];
    }
  }
  return;
}


