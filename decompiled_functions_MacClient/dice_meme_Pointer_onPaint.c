/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::onPaint
 * Entry: 00522934
 * Naming: semantic
 */


/* dice::meme::Pointer::onPaint(dice::meme::System&) */

undefined8 __thiscall dice::meme::Pointer::onPaint(Pointer *this,System *param_1)

{
  undefined4 *puVar1;
  float local_50;
  float local_4c;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(this + 0xc) != 0) {
    puVar1 = (undefined4 *)System::pointerPosition(param_1);
    local_40 = *puVar1;
    local_3c = puVar1[1];
    local_38 = *(undefined4 *)(this + 4);
    local_34 = *(undefined4 *)(this + 8);
    local_30 = 0.0;
    local_50 = 1.0;
    local_4c = 1.0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0.0;
    local_20 = 1.0;
    local_1c = 0.0;
    local_18 = 1.0;
    local_14 = 1.0;
    (**(code **)(**(int **)(this + 0xc) + 0x58))
              (*(int **)(this + 0xc),param_1,&local_50,auStack_48,0,&local_2c);
  }
  return 1;
}


