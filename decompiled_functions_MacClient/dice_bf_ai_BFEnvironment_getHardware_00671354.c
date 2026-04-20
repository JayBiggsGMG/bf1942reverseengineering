/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getHardware
 * Entry: 00671354
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getHardware(std::vector<unsigned int, std::allocator<unsigned int>
   >&, dice::ref2::Pos3 const&, float, int, dice::bf::ai::Information*) const */

double dice::bf::ai::BFEnvironment::getHardware
                 (vector *param_1,Pos3 *param_2,float param_3,int param_4,Information *param_5)

{
  undefined ***pppuVar1;
  undefined8 in_r7;
  int in_r8;
  double dVar2;
  undefined **local_30 [2];
  undefined **local_28 [2];
  undefined **local_20;
  undefined ***local_1c;
  undefined ***local_18;
  
  dVar2 = (double)param_3;
  *(undefined4 *)(param_2 + 4) = 0;
  local_1c = local_30;
  local_30[0] = &PTR_LAB_00943578;
  local_18 = local_28;
  local_28[0] = &PTR_LAB_00943584;
  local_20 = &PTR_LAB_00943590;
  pppuVar1 = local_1c;
  if (in_r8 != 0) {
    pppuVar1 = &local_20;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  (**(code **)(*(int *)param_1 + 0x48))
            (dVar2,param_1,param_2,param_4,&PTR_LAB_00943590,in_r7,1,pppuVar1);
  return dVar2;
}


