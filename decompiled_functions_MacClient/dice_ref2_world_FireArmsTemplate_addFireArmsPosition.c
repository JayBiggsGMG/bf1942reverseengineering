/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::addFireArmsPosition
 * Entry: 008236d8
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::addFireArmsPosition(dice::ref2::Vec3, dice::ref2::Vec3) */

void dice::ref2::world::FireArmsTemplate::addFireArmsPosition
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  uStack00000030 = param_7;
  std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_1 + 0x288),
             (Vec3 *)&stack0x0000001c);
  std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_1 + 0x294),
             (Vec3 *)&stack0x00000028);
  return;
}


