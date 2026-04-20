/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRenderUtil::renderCircle
 * Entry: 00726318
 * Naming: semantic
 */


/* dice::bf::ai::AIRenderUtil::renderCircle(dice::ref2::Vec3 const&, float, dice::ref2::Vec3 const&,
   unsigned int) */

void dice::bf::ai::AIRenderUtil::renderCircle
               (Vec3 *param_1,float param_2,Vec3 *param_3,uint param_4)

{
  ref2::rend::CircleRenderer::draw
            ((double)param_2,*(undefined4 *)(data + 0x24),*(undefined4 *)param_4,
             *(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),*(undefined4 *)param_1,
             *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  return;
}


