/*
 * Program: Battlefield 1942
 * Function: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
 * Entry: 00802dc4
 * Naming: semantic
 */


/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&, unsigned short&) const */

void std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  __get_integral<std::istreambuf_iterator<char,std::char_traits<char>>,unsigned_short>
            (param_1,param_3,param_4,param_5,param_6,param_7,0);
  return;
}


