/*
 * Program: Battlefield 1942
 * Function: dice::meme::TranslateNode::iterateUpdate
 * Entry: 00521174
 * Naming: semantic
 */


/* dice::meme::TranslateNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

void dice::meme::TranslateNode::iterateUpdate
               (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  ulonglong uVar3;
  float *pfVar4;
  int in_r6;
  undefined8 in_r8;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  Rectangle aRStack_50 [8];
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  dVar6 = (double)param_4;
  local_48 = *(float *)(in_r6 + 8);
  dVar8 = 0.0;
  local_44 = *(float *)(in_r6 + 0xc);
  local_40 = *(undefined4 *)(in_r6 + 0x10);
  local_3c = *(undefined4 *)(in_r6 + 0x14);
  local_38 = *(undefined4 *)(in_r6 + 0x18);
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    dVar8 = (double)(**(code **)(**(int **)(param_1 + 8) + 0x50))();
  }
  piVar2 = *(int **)(param_1 + 0xc);
  dVar7 = 0.0;
  if (piVar2 != (int *)0x0) {
    dVar7 = (double)(**(code **)(*piVar2 + 0x50))(piVar2,param_2);
  }
  uVar5 = 0;
  local_48 = (float)((double)local_48 + dVar8);
  local_44 = (float)((double)local_44 + dVar7);
  if (*(float *)param_3 < 0.0) {
    pfVar4 = (float *)System::pointerPosition((System *)param_2);
    if (*(float *)(in_r6 + 8) <= *pfVar4) {
      if (*(float *)(in_r6 + 0xc) <= pfVar4[1]) {
        if (*pfVar4 <= *(float *)(in_r6 + 8) + *(float *)(in_r6 + 0x10)) {
          uVar3 = (ulonglong)
                  (LZCOUNT(((uint)(byte)((*(float *)(in_r6 + 0xc) + *(float *)(in_r6 + 0x14) <
                                         pfVar4[1]) << 2) << 0x1c) >> 0x1e) << 0x20) >> 0x25;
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
      uVar5 = 1;
    }
  }
  fVar1 = *(float *)param_3;
  if (fVar1 < 0.0) {
    fVar1 = -(fVar1 + 1.0);
  }
  Mode::update(dVar6,(longlong)(int)param_1 + 0x10,param_2,*(undefined4 *)(param_1 + 4),
               (longlong)(int)param_1,aRStack_50,in_r8,uVar5,
               (ulonglong)(LZCOUNT(((uint)(byte)((fVar1 < 1.0) << 3) << 0x1c) >> 0x1f) << 0x20) >>
               0x25);
  Node::iterateUpdate((Node *)param_1,(System *)param_2,(Mode *)(param_1 + 0x10),aRStack_50,
                      (float)dVar6);
  return;
}


