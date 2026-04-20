/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::receiveMessage
 * Entry: 00728e24
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::receiveMessage(dice::bf::menu::RadioMessage, float, int) */

void dice::bf::ai::AIRadio::receiveMessage
               (double param_1,int *param_2,int param_3,undefined8 param_4,int param_5)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2[1] + param_5 * 4);
  fVar1 = *(float *)(iVar2 + param_3 * 4);
  *(float *)(iVar2 + param_3 * 4) =
       *(float *)(*param_2 + param_3 * 0xc + 8) * (float)(param_1 * (double)(1.0 - fVar1)) + fVar1;
  return;
}


