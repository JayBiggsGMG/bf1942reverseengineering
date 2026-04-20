/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::applyTextFilter
 * Entry: 004d112c
 * Naming: semantic
 */


/* dice::bf::menu::Filter::applyTextFilter(std::string, std::string) */

bool __thiscall dice::bf::menu::Filter::applyTextFilter(Filter *this,char *param_2,string *param_3)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  Filter *pFStack00000018;
  char *pcStack0000001c;
  string asStack_40 [12];
  string asStack_34 [52];
  
  pFStack00000018 = this;
  pcStack0000001c = param_2;
  while (iVar2 = std::string::find(param_3,"%32",0), iVar2 != -1) {
    uVar1 = std::string::find_first_of(param_3,"%32",0);
    std::string::replace(param_3,uVar1,3," ");
  }
  std::string::string(asStack_40,param_3);
  std::operator+(asStack_34,pcStack0000001c);
  cVar3 = patternMatch(pFStack00000018,asStack_40,asStack_34);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  return cVar3 != '\0';
}


