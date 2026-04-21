// Original: __copy<dice::ref2::world::LensFlareVertex*,dice::ref2::world::LensFlareVertex*>
// Cleaned: world::LensFlareVertex
// Address: 0x08218F70


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::LensFlareVertex* std::__copy<dice::ref2::world::LensFlareVertex*,
   dice::ref2::world::LensFlareVertex*>(dice::ref2::world::LensFlareVertex*,
   dice::ref2::world::LensFlareVertex*, dice::ref2::world::LensFlareVertex*,
   std::random_access_iterator_tag) */

LensFlareVertex *
std::__copy<dice::ref2::world::LensFlareVertex*,dice::ref2::world::LensFlareVertex*>
          (undefined4 *param_1,int param_2,LensFlareVertex *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (iVar2 = (param_2 - (int)param_1 >> 3) * -0x33333333; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    *(undefined4 *)(param_3 + 8) = param_1[2];
    *(undefined4 *)(param_3 + 0xc) = param_1[3];
    *(undefined4 *)(param_3 + 0x10) = param_1[4];
    *(undefined4 *)(param_3 + 0x14) = param_1[5];
    *(undefined4 *)(param_3 + 0x18) = param_1[6];
    *(undefined4 *)(param_3 + 0x1c) = param_1[7];
    *(undefined4 *)(param_3 + 0x20) = param_1[8];
    puVar1 = param_1 + 9;
    param_1 = param_1 + 10;
    *(undefined4 *)(param_3 + 0x24) = *puVar1;
    param_3 = param_3 + 0x28;
  }
  return param_3;
}

