/*
 * Program: Battlefield 1942
 * Function: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
 * Entry: 00802edc
 * Naming: semantic
 */


/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&, double&) const */

void std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
               (undefined8 param_1,int *param_2)

{
  byte *in_r8;
  undefined8 *in_r9;
  undefined8 local_20;
  
  (**(code **)(*param_2 + 0x2c))();
  if ((*in_r8 & 4) == 0) {
    *in_r9 = local_20;
  }
  return;
}


