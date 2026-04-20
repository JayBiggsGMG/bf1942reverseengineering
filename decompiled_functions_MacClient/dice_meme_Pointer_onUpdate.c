/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::onUpdate
 * Entry: 00522a14
 * Naming: semantic
 */


/* dice::meme::Pointer::onUpdate(dice::meme::System&, float) */

undefined8 __thiscall dice::meme::Pointer::onUpdate(Pointer *this,System *param_1,float param_2)

{
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar1;
  double dVar4;
  float local_50;
  float local_4c;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  
  dVar4 = (double)param_2;
  puVar2 = (undefined4 *)System::pointerPosition(param_1);
  puVar3 = (undefined4 *)System::pointerOldPosition(param_1);
  *puVar3 = *puVar2;
  puVar3[1] = puVar2[1];
  if (*(int *)(this + 0xc) == 0) {
    uVar1 = 1;
  }
  else {
    puVar2 = (undefined4 *)System::pointerPosition(param_1);
    local_40 = *puVar2;
    local_3c = puVar2[1];
    local_38 = *(undefined4 *)(this + 4);
    local_34 = *(undefined4 *)(this + 8);
    local_30 = 0.0;
    local_50 = 1.0;
    local_4c = 1.0;
    uVar1 = (**(code **)(**(int **)(this + 0xc) + 0x5c))
                      (dVar4,*(int **)(this + 0xc),param_1,&local_50,auStack_48);
  }
  return uVar1;
}


