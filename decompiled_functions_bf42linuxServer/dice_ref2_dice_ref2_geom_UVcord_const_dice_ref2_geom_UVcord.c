// Original: __copy<dice::ref2::geom::UVcord_const*,dice::ref2::geom::UVcord*>
// Cleaned: geom::UVcord
// Address: 0x08384130


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::UVcord* std::__copy<dice::ref2::geom::UVcord const*,
   dice::ref2::geom::UVcord*>(dice::ref2::geom::UVcord const*, dice::ref2::geom::UVcord const*,
   dice::ref2::geom::UVcord*, std::random_access_iterator_tag) */

UVcord * std::__copy<dice::ref2::geom::UVcord_const*,dice::ref2::geom::UVcord*>
                   (undefined4 *param_1,int param_2,UVcord *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (iVar2 = (param_2 - (int)param_1 >> 3) * -0x55555555; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    *(undefined4 *)(param_3 + 8) = param_1[2];
    *(undefined4 *)(param_3 + 0xc) = param_1[3];
    *(undefined4 *)(param_3 + 0x10) = param_1[4];
    puVar1 = param_1 + 5;
    param_1 = param_1 + 6;
    *(undefined4 *)(param_3 + 0x14) = *puVar1;
    param_3 = param_3 + 0x18;
  }
  return param_3;
}

