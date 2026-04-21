/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 008eaca8
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::MapPos&) */

istream * dice::bf::ai::operator>>(istream *param_1,MapPos *param_2)

{
  char *pcVar1;
  float local_40;
  float local_3c;
  float local_38;
  string asStack_34 [12];
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  std::string::string(asStack_34);
  std::operator>>(param_1,asStack_34);
  local_38 = 0.0;
  local_3c = 0.0;
  local_40 = 0.0;
  pcVar1 = (char *)std::string::c_str();
  _sscanf(pcVar1,"%f/%f/%f",&local_40,&local_3c,&local_38);
  local_28 = (longlong)(int)local_40;
  MapPos::setX(param_2,(int)local_40);
  local_20 = (longlong)(int)local_3c;
  MapPos::setY(param_2,(int)local_3c);
  local_18 = (longlong)(int)local_38;
  MapPos::setZ(param_2,(int)local_38);
  std::string::~string(asStack_34);
  return param_1;
}


