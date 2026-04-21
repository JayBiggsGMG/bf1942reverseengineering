/*
 * Program: Battlefield 1942
 * Function: dice::font::DifFont::addKerningPair
 * Entry: 0033bf20
 * Naming: semantic
 */


/* dice::font::DifFont::addKerningPair(wchar_t, wchar_t, float) */

void __thiscall
dice::font::DifFont::addKerningPair(DifFont *this,wchar_t param_1,wchar_t param_2,float param_3)

{
  pair apStack_20 [8];
  int local_18;
  int iStack_14;
  undefined8 local_10;
  float local_8;
  
  local_18 = (int)param_1;
  iStack_14 = (int)param_2;
  local_10 = CONCAT44(local_18,iStack_14);
  local_8 = param_3;
  std::
  __tree_deleter<std::pair<dice::font::DifFont::KerningPair_const,float>,std::__map_do_transform<dice::font::DifFont::KerningPair,float,dice::font::DifFont::KerningPair::Comparator,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::font::DifFont::KerningPair_const,float>>>
  ::insert_one(apStack_20);
  return;
}


