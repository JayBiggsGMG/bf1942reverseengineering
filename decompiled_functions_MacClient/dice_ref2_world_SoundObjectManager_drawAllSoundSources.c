/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObjectManager::drawAllSoundSources
 * Entry: 00060a18
 * Naming: semantic
 */


/* dice::ref2::world::SoundObjectManager::drawAllSoundSources(dice::ref2::Vec3&) */

void dice::ref2::world::SoundObjectManager::drawAllSoundSources(Vec3 *param_1)

{
  int iVar1;
  CircleRenderer *pCVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  double dVar9;
  float local_50;
  float local_4c;
  float local_48;
  
  pCVar2 = m_circle;
  if ((m_circle == (CircleRenderer *)0x0) &&
     (pCVar2 = operator_new(0x10), pCVar2 != (CircleRenderer *)0x0)) {
    rend::CircleRenderer::CircleRenderer(pCVar2,0x14,0);
  }
  m_circle = pCVar2;
  dVar9 = 0.0;
  for (iVar1 = DAT_00982e34; iVar1 != 0x982e30; iVar1 = *(int *)(iVar1 + 4)) {
    lVar6 = 0;
    while (piVar3 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x10))(*(int **)(iVar1 + 8),lVar6),
          piVar3 != (int *)0x0) {
      lVar7 = 0;
      while (piVar4 = (int *)(**(code **)(*piVar3 + 0x38))(piVar3,lVar7), piVar4 != (int *)0x0) {
        lVar8 = 0;
        while( true ) {
          local_50 = (float)dVar9;
          local_4c = (float)dVar9;
          local_48 = (float)dVar9;
          cVar5 = (**(code **)(*piVar4 + 0x38))(piVar4,lVar8,&local_50);
          if (cVar5 == '\0') break;
          rend::CircleRenderer::draw
                    (0x3fd3333340000000,m_circle,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4)
                     ,*(undefined4 *)(param_1 + 8),local_50,local_4c,local_48);
          lVar8 = lVar8 + 1;
        }
        lVar7 = lVar7 + 1;
      }
      lVar6 = lVar6 + 1;
    }
  }
  return;
}


