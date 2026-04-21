/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::set
 * Entry: 0050d0f4
 * Naming: semantic
 */


/* dice::meme::Data::set(dice::meme::System&, int, float) */

undefined8 dice::meme::Data::set(System *param_1,int param_2,float param_3)

{
  (**(code **)(*(int *)param_1 + 0x4c))((double)param_3,param_1,param_2);
  return 1;
}


