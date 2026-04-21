/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfBinkNode::onUpdate
 * Entry: 005ebe1c
 * Naming: semantic
 */


/* dice::meme::BfBinkNode::onUpdate(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   float) */

undefined8
dice::meme::BfBinkNode::onUpdate(System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  char acStack_120 [128];
  char acStack_a0 [160];
  
  dVar5 = (double)param_4;
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    dVar6 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3);
    if (dVar6 == 0.0) {
      if (*(Data **)(param_1 + 0x14) != (Data *)0x0) {
        Data::stringCopy(*(Data **)(param_1 + 0x14),(System *)param_2,acStack_a0,0x80);
        iVar3 = Memory::stringCompare(acStack_a0,(char *)(param_1 + 0x20));
        if (iVar3 != 0) {
          Memory::stringCopy((char *)(param_1 + 0x20),acStack_a0);
          uVar4 = (**(code **)(*(int *)param_2 + 0x90))(param_2,acStack_a0);
          *(undefined4 *)(param_1 + 8) = uVar4;
          *(float *)(param_1 + 0xa0) = 0.0;
        }
      }
    }
    else if (*(Data **)(param_1 + 0x10) != (Data *)0x0) {
      Data::stringCopy(*(Data **)(param_1 + 0x10),(System *)param_2,acStack_120,0x80);
      iVar3 = Memory::stringCompare(acStack_120,(char *)(param_1 + 0x20));
      if (iVar3 != 0) {
        Memory::stringCopy((char *)(param_1 + 0x20),acStack_120);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
        Memory::stringConcatenate(acStack_120,".tga");
        uVar4 = (**(code **)(*(int *)param_2 + 0x90))(param_2,acStack_120);
        *(undefined4 *)(param_1 + 8) = uVar4;
        *(float *)(param_1 + 0xa0) = 0.0;
      }
      if ((*(float *)(param_1 + 0xa0) < 1.0) &&
         (fVar2 = *(float *)(param_1 + 0xa0) + (float)(dVar5 / (double)*(float *)(param_1 + 0x1c)),
         *(float *)(param_1 + 0xa0) = fVar2, 1.0 <= fVar2)) {
        *(float *)(param_1 + 0xa0) = 1.0;
      }
    }
  }
  return 1;
}


