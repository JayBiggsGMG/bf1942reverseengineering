/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeNew::onUpdate
 * Entry: 005f2fcc
 * Naming: semantic
 */


/* dice::meme::BfEditNodeNew::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::BfEditNodeNew::onUpdate
          (BfEditNodeNew *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  char cVar5;
  undefined8 uVar3;
  undefined4 *puVar4;
  double dVar6;
  float local_30;
  float local_2c;
  longlong local_28;
  
  dVar6 = (double)param_4;
  cVar5 = Node::onUpdate((System *)this,(Mode *)param_1,(Rectangle *)param_2,param_4);
  if (cVar5 == '\0') {
    uVar3 = 0;
  }
  else {
    fVar1 = *(float *)(this + 0x1c);
    *(float *)(this + 0x1c) = (float)((double)fVar1 + dVar6);
    if (0.4 <= (float)((double)fVar1 + dVar6)) {
      *(float *)(this + 0x1c) = -0.4;
    }
    if (this[0x38] != (BfEditNodeNew)0x0) {
      piVar2 = *(int **)(this + 0x34);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))(0,piVar2,param_1);
        this[0x38] = (BfEditNodeNew)0x0;
      }
    }
    if (*(int *)(this + 0x2c) != 0) {
      piVar2 = *(int **)(this + 0x34);
      if ((piVar2 != (int *)0x0) &&
         (dVar6 = (double)(**(code **)(*piVar2 + 0x50))(piVar2,param_1), dVar6 != 0.0)) {
        dVar6 = (double)(**(code **)(**(int **)(this + 0x34) + 0x50))
                                  (*(int **)(this + 0x34),param_1);
        local_28 = (longlong)(int)dVar6;
        if ((int)dVar6 == *(int *)(this + 0x2c)) {
          if (this[0x20] == (BfEditNodeNew)0x0) {
            puVar4 = (undefined4 *)System::pointerPosition(param_1);
            *(undefined4 *)(this + 0x3c) = *puVar4;
            *(undefined4 *)(this + 0x40) = puVar4[1];
            local_30 = *(float *)(param_3 + 0x10) * 0.5 + *(float *)(param_3 + 8);
            local_2c = *(float *)(param_3 + 0x14) * 0.5 + *(float *)(param_3 + 0xc);
            (**(code **)(*(int *)param_1 + 0x70))(param_1,&local_30,&local_2c);
            (**(code **)(*(int *)param_1 + 0x58))((double)local_30,(double)local_2c,param_1);
            this[0x39] = (BfEditNodeNew)0x1;
            System::buttonPress(param_1,1,0,1);
          }
        }
        else if (this[0x20] != (BfEditNodeNew)0x0) {
          this[0x20] = (BfEditNodeNew)0x0;
          System::decreaseLockCount(param_1);
        }
      }
    }
    if (this[0x44] != (BfEditNodeNew)0x0) {
      (**(code **)(*(int *)param_1 + 0x70))
                (param_1,(longlong)(int)this + 0x3c,(longlong)(int)this + 0x40);
      (**(code **)(*(int *)param_1 + 0x58))
                ((double)*(float *)(this + 0x3c),(double)*(float *)(this + 0x40),param_1);
      this[0x44] = (BfEditNodeNew)0x0;
    }
    uVar3 = 1;
  }
  return uVar3;
}


