/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::getKernAmount
 * Entry: 0033beb0
 * Naming: semantic
 */


/* dice::font::DifFont::getKernAmount(wchar_t, wchar_t) const */

double __thiscall dice::font::DifFont::getKernAmount(DifFont *this,wchar_t param_1,wchar_t param_2)

{
  float fVar1;
  DifFont *local_20 [2];
  int local_18;
  int local_14;
  
  local_18 = (int)param_1;
  local_14 = (int)param_2;
  __ZNKSt14__tree_deleterISt4pairIKN4dice4font7DifFont11KerningPairEfENSt18__map_do_transformIS4_fNS4_10ComparatorESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIS4_EENSN_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x24,&local_18);
  if (local_20[0] == this + 0x28) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(local_20[0] + 0x14);
  }
  return (double)fVar1;
}


