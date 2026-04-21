/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TemperatureTree::addTemperature
 * Entry: 00618928
 * Naming: semantic
 */


/* dice::bf::ai::TemperatureTree::addTemperature(dice::bf::ai::TemperatureTreeModifiers*,
   dice::bf::ai::TemperatureTreeNode, float*, float, float) */

void dice::bf::ai::TemperatureTree::addTemperature
               (double param_1,undefined8 param_2,int param_3,int param_4,float *param_5)

{
  param_3 = param_3 + param_4 * 0x18;
  propagateToParents((TemperatureTree *)
                     (double)(float)((double)(param_5[5] * *(float *)(param_3 + 0xb8) +
                                             param_5[4] * *(float *)(param_3 + 0xb4) +
                                             param_5[3] * *(float *)(param_3 + 0xb0) +
                                             param_5[2] * *(float *)(param_3 + 0xac) +
                                             param_5[1] * *(float *)(param_3 + 0xa8) +
                                             *param_5 * *(float *)(param_3 + 0xa4) + 0.0) * param_1)
                    );
  return;
}


