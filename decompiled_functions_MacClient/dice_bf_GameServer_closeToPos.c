/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::closeToPos
 * Entry: 003ecb68
 * Naming: semantic
 */


/* dice::bf::GameServer::closeToPos(dice::bf::BFPlayer*, dice::ref2::Pos3, float) */

uint dice::bf::GameServer::closeToPos
               (double param_1,undefined8 param_2,int *param_3,float param_4,float param_5,
               float param_6)

{
  int *piVar1;
  float *pfVar2;
  double dVar3;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  
  fStack00000020 = param_4;
  fStack00000024 = param_5;
  fStack00000028 = param_6;
  piVar1 = (int *)(**(code **)(*param_3 + 0x3c))(param_3);
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x30))();
  dVar3 = (double)_sqrt((double)((pfVar2[2] - fStack00000028) * (pfVar2[2] - fStack00000028) +
                                (*pfVar2 - fStack00000020) * (*pfVar2 - fStack00000020) +
                                (pfVar2[1] - fStack00000024) * (pfVar2[1] - fStack00000024)));
  return ((uint)(byte)(((double)(float)dVar3 <= param_1) << 1) << 0x1c) >> 0x1d;
}


