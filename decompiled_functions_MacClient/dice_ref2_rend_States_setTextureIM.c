/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setTextureIM
 * Entry: 0026404c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setTextureIM(unsigned int, dice::ref2::rend::ITexture*) */

undefined8 dice::ref2::rend::States::setTextureIM(uint param_1,ITexture *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = getNativeTexture(param_2);
  (**(code **)(*m_device + 0xf4))(m_device,param_1,uVar1);
  if ((uVar1 & 0xffffffff) == (ulonglong)(uint)(&m_activeTexture)[param_1]) {
    uVar2 = 0;
  }
  else {
    (&m_activeTexture)[param_1] = (int)uVar1;
    (**(code **)(*m_dx8Renderer + 0x1d8))(m_dx8Renderer,uVar1);
    if ((param_2 != (ITexture *)0x0) &&
       (piVar3 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a125), piVar3 != (int *)0x0))
    {
      iVar4 = (**(code **)(*piVar3 + 0x34))();
      iVar5 = (**(code **)(*piVar3 + 0x30))(piVar3);
      uVar6 = (**(code **)(*piVar3 + 0x38))(piVar3);
      (**(code **)(*m_dx8Renderer + 0x1d4))
                (m_dx8Renderer,(longlong)(int)(uVar6 >> 3) * (longlong)(iVar5 * iVar4));
    }
    (&DAT_009ba9fd)[param_1] = 0;
    uVar2 = 1;
  }
  return uVar2;
}


