// Original: init
// Cleaned: init
// Address: 0x083E0720


/* dice::ref2::geom::WaterPatch::init(dice::ref2::geom::PatchTerrainTemplate*, float, float,
   dice::ref2::rend::Light const&, unsigned int, unsigned int, float, float, float) */

int dice::ref2::geom::WaterPatch::init(EVP_PKEY_CTX *ctx)

{
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  *(undefined4 *)ctx = in_stack_00000008;
  *(undefined4 *)(ctx + 0x18) = in_stack_0000000c;
  *(undefined4 *)(ctx + 0x20) = in_stack_00000010;
  *(undefined4 *)(ctx + 0x10) = in_stack_00000018;
  *(undefined4 *)(ctx + 0x14) = in_stack_0000001c;
  return 1;
}

