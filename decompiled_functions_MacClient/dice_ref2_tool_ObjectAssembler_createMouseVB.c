/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::createMouseVB
 * Entry: 001e7a20
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::createMouseVB() */

void __thiscall dice::ref2::tool::ObjectAssembler::createMouseVB(ObjectAssembler *this)

{
  undefined4 uVar1;
  float *local_60;
  string asStack_5c [12];
  string asStack_50 [12];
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
  float local_18;
  
  std::string::string(asStack_5c,"");
  std::string::string(asStack_50,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_5c,0,0,asStack_50);
  std::string::~string(asStack_50);
  std::string::~string(asStack_5c);
  uVar1 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,4);
  *(undefined4 *)(this + 0x10) = uVar1;
  (**(code **)(*rend::renderer + 0x18))();
  (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),&local_60,0,0x40);
  local_44 = -1.0;
  local_40 = 0.0;
  local_3c = 0.0;
  *local_60 = -1.0;
  local_60[1] = 0.0;
  local_60[2] = 0.0;
  local_60[3] = -1.7146522e+38;
  local_38 = 1.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_60[4] = 1.0;
  local_60[5] = 0.0;
  local_60[6] = 0.0;
  local_60[7] = -1.7146522e+38;
  local_2c = 0.0;
  local_28 = -1.0;
  local_24 = 0.0;
  local_60[8] = 0.0;
  local_60[9] = -1.0;
  local_60[10] = 0.0;
  local_60[0xb] = -1.7146522e+38;
  local_20 = 0.0;
  local_1c = 1.0;
  local_18 = 0.0;
  local_60[0xc] = 0.0;
  local_60[0xd] = 1.0;
  local_60[0xe] = 0.0;
  local_60[0xf] = -1.7146522e+38;
  (**(code **)(**(int **)(this + 0x10) + 0x10))(*(int **)(this + 0x10),1);
  return;
}


