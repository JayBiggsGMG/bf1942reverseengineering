/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::iterateUpdate
 * Entry: 00603eac
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfFixedSliderNode::iterateUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  ulonglong uVar3;
  longlong lVar4;
  float *pfVar5;
  char cVar6;
  Rectangle *in_r6;
  undefined8 in_r8;
  undefined8 uVar7;
  double dVar8;
  Rectangle aRStack_50 [8];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  
  dVar8 = (double)param_4;
  lVar4 = (longlong)(int)param_1;
  local_48 = *(float *)(in_r6 + 8);
  local_44 = *(float *)(in_r6 + 0xc);
  local_40 = *(float *)(in_r6 + 0x10);
  local_3c = *(float *)(in_r6 + 0x14);
  local_38 = *(undefined4 *)(in_r6 + 0x18);
  calculateCursorRectangleFromNodeRect((BfFixedSliderNode *)param_1,aRStack_50);
  uVar7 = 0;
  if (*(float *)param_3 < 0.0) {
    pfVar5 = (float *)System::pointerPosition((System *)param_2);
    if (local_48 <= *pfVar5) {
      if (local_44 <= pfVar5[1]) {
        if (*pfVar5 <= local_48 + local_40) {
          uVar3 = (ulonglong)
                  (LZCOUNT(((uint)(byte)((local_44 + local_3c < pfVar5[1]) << 2) << 0x1c) >> 0x1e)
                  << 0x20) >> 0x25;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      uVar7 = 1;
    }
  }
  fVar1 = *(float *)param_3;
  if (fVar1 < 0.0) {
    fVar1 = -(fVar1 + 1.0);
  }
  Mode::update(dVar8,lVar4 + 0x4c,param_2,lVar4,*(undefined4 *)(param_1 + 0x48),aRStack_50,in_r8,
               uVar7,(ulonglong)
                     (LZCOUNT(((uint)(byte)((fVar1 < 1.0) << 3) << 0x1c) >> 0x1f) << 0x20) >> 0x25);
  piVar2 = *(int **)(param_1 + 0x48);
  if ((piVar2 == (int *)0x0) ||
     (cVar6 = (**(code **)(*piVar2 + 0x5c))(dVar8,piVar2,param_2,lVar4 + 0x4c,aRStack_50),
     cVar6 != '\0')) {
    uVar7 = Node::iterateUpdate((Node *)param_1,(System *)param_2,(Mode *)param_3,in_r6,(float)dVar8
                               );
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}


