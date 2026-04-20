/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeInt::onUpdate
 * Entry: 005f1854
 * Naming: semantic
 */


/* dice::meme::BfEditNodeInt::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::BfEditNodeInt::onUpdate
          (BfEditNodeInt *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar5;
  undefined8 uVar4;
  double dVar6;
  char acStack_350 [256];
  char acStack_250 [256];
  char acStack_150 [256];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  
  dVar6 = (double)param_4;
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  cVar5 = Node::onUpdate((System *)this,(Mode *)param_1,(Rectangle *)param_2,param_4);
  if (cVar5 == '\0') {
    uVar4 = 0;
  }
  else {
    *(float *)(this + 0x68) = (float)((double)*(float *)(this + 0x68) + dVar6);
    if (this[0x7e] == (BfEditNodeInt)0x0) {
      if (0.4 <= *(float *)(this + 0x68)) {
        *(float *)(this + 0x68) = -0.4;
      }
    }
    else if (0.8 <= *(float *)(this + 0x68)) {
      *(float *)(this + 0x68) = -0.8;
    }
    iVar1 = *(int *)(this + 0x78);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        (**(code **)(*(int *)this + 0x78))
                  (this,param_1,param_3,param_2,*(undefined4 *)(this + 0x70),1,1);
        *(undefined4 *)(this + 0x78) = 0;
      }
      else if (iVar1 == 2) {
        (**(code **)(*(int *)this + 0x84))
                  (this,param_1,param_3,param_2,*(undefined4 *)(this + 0x74),1,1);
        *(undefined4 *)(this + 0x78) = 0;
      }
    }
    piVar2 = *(int **)(this + 0x48);
    if (piVar2 == (int *)0x0) {
      uVar4 = 1;
    }
    else if (*(int *)(this + 0x44) == 0) {
      uVar4 = 1;
    }
    else {
      if (this[0x80] != (BfEditNodeInt)0x0) {
        dVar6 = (double)(**(code **)(*piVar2 + 0x50))(piVar2,param_1);
        local_40 = (longlong)(int)dVar6;
        _sprintf(acStack_350,"%d",(ulonglong)(uint)(int)dVar6);
        (**(code **)(**(int **)(this + 0x44) + 0x44))(*(int **)(this + 0x44),param_1,acStack_350);
        this[0x80] = (BfEditNodeInt)0x0;
      }
      if (this[0x6c] == (BfEditNodeInt)0x0) {
        dVar6 = (double)(**(code **)(**(int **)(this + 0x48) + 0x50))
                                  (*(int **)(this + 0x48),param_1);
        if ((double)*(float *)(this + 0x84) != dVar6) {
          dVar6 = (double)(**(code **)(**(int **)(this + 0x48) + 0x50))
                                    (*(int **)(this + 0x48),param_1);
          local_40 = (longlong)(int)dVar6;
          _sprintf(acStack_250,"%d",(ulonglong)(uint)(int)dVar6);
          (**(code **)(**(int **)(this + 0x44) + 0x44))(*(int **)(this + 0x44),param_1,acStack_250);
        }
        dVar6 = (double)(**(code **)(**(int **)(this + 0x48) + 0x50))
                                  (*(int **)(this + 0x48),param_1);
        *(float *)(this + 0x84) = (float)dVar6;
        if ((*(int *)(this + 0x5c) != -1) || (*(int *)(this + 0x58) != -1)) {
          dVar6 = (double)(**(code **)(**(int **)(this + 0x48) + 0x50))
                                    (*(int **)(this + 0x48),param_1);
          uVar3 = *(uint *)(this + 0x5c);
          if ((double)(float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0)
              < dVar6) {
            dVar6 = (double)(float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) -
                                   4503601774854144.0);
            uStack_44 = uVar3 ^ 0x80000000;
          }
          uVar3 = *(uint *)(this + 0x58);
          uStack_4c = uVar3 ^ 0x80000000;
          if (dVar6 < (double)(float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) -
                                     4503601774854144.0)) {
            dVar6 = (double)(float)((double)(CONCAT44(local_48,uVar3) ^ 0x80000000) -
                                   4503601774854144.0);
            uStack_44 = uStack_4c;
          }
          (**(code **)(**(int **)(this + 0x48) + 0x4c))(dVar6,*(int **)(this + 0x48),param_1);
          dVar6 = (double)(**(code **)(**(int **)(this + 0x44) + 0x50))
                                    (*(int **)(this + 0x44),param_1);
          uVar3 = *(uint *)(this + 0x5c);
          if (uVar3 != 0xffffffff) {
            uStack_4c = uVar3 ^ 0x80000000;
            if ((double)(float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0
                               ) < dVar6) {
              _sprintf(acStack_150,"%d");
              (**(code **)(**(int **)(this + 0x44) + 0x44))
                        (*(int **)(this + 0x44),param_1,acStack_150);
            }
          }
        }
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}


