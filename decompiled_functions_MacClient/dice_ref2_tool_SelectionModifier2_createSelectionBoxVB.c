/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SelectionModifier2::createSelectionBoxVB
 * Entry: 001edffc
 * Naming: semantic
 */


/* dice::ref2::tool::SelectionModifier2::createSelectionBoxVB() */

void __thiscall dice::ref2::tool::SelectionModifier2::createSelectionBoxVB(SelectionModifier2 *this)

{
  undefined4 uVar1;
  float *local_70;
  string asStack_6c [12];
  string asStack_60 [12];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  std::string::string(asStack_6c,"");
  std::string::string(asStack_60,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_6c,0,0,asStack_60);
  std::string::~string(asStack_60);
  std::string::~string(asStack_6c);
  uVar1 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,5);
  *(undefined4 *)(this + 4) = uVar1;
  (**(code **)(*rend::renderer + 0x18))();
  (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),&local_70,0,0x50);
  local_54 = 1.0;
  local_50 = 1.0;
  local_4c = 0.0;
  *local_70 = 1.0;
  local_70[1] = 1.0;
  local_70[2] = 0.0;
  local_70[3] = -NAN;
  local_48 = -1.0;
  local_44 = 1.0;
  local_40 = 0.0;
  local_70[4] = -1.0;
  local_70[5] = 1.0;
  local_70[6] = 0.0;
  local_70[7] = -NAN;
  local_3c = -1.0;
  local_38 = -1.0;
  local_34 = 0.0;
  local_70[8] = -1.0;
  local_70[9] = -1.0;
  local_70[10] = 0.0;
  local_70[0xb] = -NAN;
  local_30 = 1.0;
  local_2c = -1.0;
  local_28 = 0.0;
  local_70[0xc] = 1.0;
  local_70[0xd] = -1.0;
  local_70[0xe] = 0.0;
  local_70[0xf] = -NAN;
  local_24 = 1.0;
  local_20 = 1.0;
  local_1c = 0.0;
  local_70[0x10] = 1.0;
  local_70[0x11] = 1.0;
  local_70[0x12] = 0.0;
  local_70[0x13] = -NAN;
  (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),1);
  return;
}


