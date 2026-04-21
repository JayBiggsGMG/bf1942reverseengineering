/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::copyDescription
 * Entry: 005313f0
 * Naming: semantic
 */


/* dice::meme::NavigateTree::copyDescription(dice::meme::System&, int, char*, int) */

undefined8 __thiscall
dice::meme::NavigateTree::copyDescription
          (NavigateTree *this,System *param_1,int param_2,char *param_3,int param_4)

{
  undefined8 uVar1;
  
  *param_3 = '\0';
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else if (*(Data **)(param_2 + 0x14) == (Data *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = Data::stringCopy(*(Data **)(param_2 + 0x14),param_1,param_3,param_4);
  }
  return uVar1;
}


