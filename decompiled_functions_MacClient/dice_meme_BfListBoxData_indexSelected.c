/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::indexSelected
 * Entry: 005fa8ec
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::indexSelected(dice::meme::System&) */

undefined8 __thiscall dice::meme::BfListBoxData::indexSelected(BfListBoxData *this,System *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  float local_40;
  float local_3c;
  undefined1 auStack_38 [24];
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(this + 8) == 0) {
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 != (int *)0x0) {
      local_20 = 0.0;
      local_40 = 1.0;
      local_3c = 1.0;
      local_1c = 1;
      local_18 = 1;
      local_14 = 0.0;
      local_10 = 0.0;
      local_c = 0.0;
      (**(code **)(*piVar1 + 0x44))(piVar1,param_1,auStack_38,&local_40,&local_1c);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


