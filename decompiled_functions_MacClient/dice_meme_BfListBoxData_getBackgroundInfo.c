/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getBackgroundInfo
 * Entry: 005fbdd4
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getBackgroundInfo(int, float*, float*, float*, float*, float*, float*,
   float*, float*) */

undefined8
dice::meme::BfListBoxData::getBackgroundInfo
          (int param_1,float *param_2,float *param_3,float *param_4,float *param_5,float *param_6,
          float *param_7,float *param_8,float *param_9)

{
  ColData *pCVar1;
  int iVar2;
  undefined4 *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  
  pCVar1 = (ColData *)getColData((BfListBoxData *)param_1,0);
  iVar2 = getCellData((BfListBoxData *)param_1,pCVar1,(int)param_2);
  if (iVar2 != 0) {
    *param_3 = *(float *)(iVar2 + 0x44);
    *param_4 = *(float *)(iVar2 + 0x48);
    *param_5 = *(float *)(iVar2 + 0x4c);
    *param_6 = *(float *)(iVar2 + 0x50);
    *param_7 = *(float *)(iVar2 + 0x58);
    *param_8 = *(float *)(iVar2 + 0x5c);
    *in_stack_00000038 = *(undefined4 *)(iVar2 + 0x54);
    if (in_stack_0000003c != (undefined4 *)0x0) {
      *in_stack_0000003c = *(undefined4 *)(iVar2 + 0x60);
    }
  }
  return 1;
}


