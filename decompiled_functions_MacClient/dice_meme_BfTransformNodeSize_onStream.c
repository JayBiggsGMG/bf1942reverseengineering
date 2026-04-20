/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNodeSize::onStream
 * Entry: 00607494
 * Naming: semantic
 */


/* dice::meme::BfTransformNodeSize::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfTransformNodeSize::onStream(BfTransformNodeSize *this,System *param_1,Stream *param_2)

{
  int *piVar1;
  longlong lVar2;
  char cVar4;
  undefined8 uVar3;
  double dVar5;
  
  lVar2 = (longlong)(int)this;
  cVar4 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar4 == '\0') {
    uVar3 = 0;
  }
  else {
    cVar4 = Coordinate2::stream((Coordinate2 *)(this + 0x28),param_2,"X","Y");
    if (cVar4 == '\0') {
      uVar3 = 0;
    }
    else {
      cVar4 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar2 + 0x48,"Width",0);
      if (cVar4 == '\0') {
        uVar3 = 0;
      }
      else {
        cVar4 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar2 + 0x4c,"Height",0);
        if (cVar4 == '\0') {
          uVar3 = 0;
        }
        else {
          cVar4 = (**(code **)(*(int *)param_2 + 0x88))
                            (param_2,param_1,lVar2 + 0x24,"Transformed node",0);
          if (cVar4 == '\0') {
            uVar3 = 0;
          }
          else {
            piVar1 = *(int **)(this + 0x40);
            if (piVar1 != (int *)0x0) {
              dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
              *(float *)(this + 0x28) = (float)dVar5;
            }
            piVar1 = *(int **)(this + 0x44);
            if (piVar1 != (int *)0x0) {
              dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
              *(float *)(this + 0x2c) = (float)dVar5;
            }
            piVar1 = *(int **)(this + 0x48);
            if (piVar1 != (int *)0x0) {
              dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
              *(float *)(this + 0x30) = (float)dVar5;
            }
            piVar1 = *(int **)(this + 0x4c);
            if (piVar1 != (int *)0x0) {
              dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
              *(float *)(this + 0x34) = (float)dVar5;
            }
            uVar3 = 1;
          }
        }
      }
    }
  }
  return uVar3;
}


