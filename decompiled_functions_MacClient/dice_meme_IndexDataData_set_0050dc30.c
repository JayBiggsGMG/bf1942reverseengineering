/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexDataData::set
 * Entry: 0050dc30
 * Naming: semantic
 */


/* dice::meme::IndexDataData::set(dice::meme::System&, wchar_t const*) */

undefined8 __thiscall
dice::meme::IndexDataData::set(IndexDataData *this,System *param_1,wchar_t *param_2)

{
  undefined8 uVar1;
  double dVar2;
  
  if ((*(int **)(this + 0xc) == (int *)0x0) || (*(int *)(this + 8) == 0)) {
    uVar1 = 1;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x5c))
                      (*(int **)(this + 8),param_1,(int)dVar2,param_2);
  }
  return uVar1;
}


