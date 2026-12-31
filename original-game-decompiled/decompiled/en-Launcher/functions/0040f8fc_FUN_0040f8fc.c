
/* ==== FUN_0040f8fc @ 0040f8fc ==== 
 * signature: undefined __register FUN_0040f8fc(VARIANTARG * param_1, VARIANTARG * param_2, undefined * param_3)
 * body: 0040f8fc-0040fac5
 */

void FUN_0040f8fc(VARIANTARG *param_1,VARIANTARG *param_2,undefined *param_3)

{
  ushort uVar1;
  uint uVar2;
  DWORD DVar3;
  SAFEARRAY *psa;
  LONG *pLVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar7;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar8;
  undefined1 *extraout_ECX_02;
  undefined1 *puVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  LONG *extraout_EDX_01;
  LONG *pLVar10;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  LONG *extraout_EDX_04;
  SAFEARRAYBOUND *pSVar11;
  int iVar12;
  void *local_320;
  void *local_31c;
  SAFEARRAY *local_318;
  uint local_314;
  int local_310;
  code *local_30c;
  VARIANTARG *local_308;
  SAFEARRAYBOUND local_304 [64];
  LONG local_104 [64];
  
  local_30c = (code *)param_3;
  local_308 = param_1;
  if ((*(byte *)((int)&param_2->n1 + 1) & 0x20) == 0) {
    FUN_0040f4a4(0x80070057);
  }
  uVar1 = (param_2->n1).n2.vt;
  if ((uVar1 & 0xfff) == 0xc) {
    if ((uVar1 & 0x4000) == 0) {
      local_318 = *(SAFEARRAY **)((int)&param_2->n1 + 8);
    }
    else {
      local_318 = (SAFEARRAY *)**(int **)((int)&param_2->n1 + 8);
    }
    uVar2 = (uint)local_318->cDims;
    local_314 = uVar2;
    if (-1 < (int)(uVar2 - 1)) {
      iVar12 = 0;
      pSVar11 = local_304;
      do {
        DVar3 = SafeArrayGetLBound(local_318,iVar12 + 1,&pSVar11->lLbound);
        FUN_0040f4a4(DVar3);
        DVar3 = SafeArrayGetUBound(local_318,iVar12 + 1,&local_310);
        FUN_0040f4a4(DVar3);
        pSVar11->cElements = (local_310 - pSVar11->lLbound) + 1;
        iVar12 = iVar12 + 1;
        pSVar11 = pSVar11 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    psa = SafeArrayCreate(0xc,local_314,local_304);
    piVar7 = extraout_ECX;
    uVar6 = extraout_EDX;
    if (psa == (SAFEARRAY *)0x0) {
      FUN_0040f1fc();
      piVar7 = extraout_ECX_00;
      uVar6 = extraout_EDX_00;
    }
    FUN_0040f854(local_308,uVar6,piVar7);
    (local_308->n1).n2.vt = 0x200c;
    *(SAFEARRAY **)((int)&local_308->n1 + 8) = psa;
    puVar8 = extraout_ECX_01;
    pLVar10 = extraout_EDX_01;
    if (-1 < (int)(local_314 - 1)) {
      pLVar4 = &local_304[0].lLbound;
      pLVar10 = local_104;
      uVar2 = local_314;
      do {
        puVar8 = (undefined1 *)*pLVar4;
        *pLVar10 = (LONG)puVar8;
        pLVar10 = pLVar10 + 1;
        pLVar4 = pLVar4 + 2;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    do {
      iVar12 = local_314 - 1;
      puVar9 = &stack0xfffffffc;
      uVar5 = FUN_0040f870(iVar12,pLVar10,puVar8,(int)&stack0xfffffffc);
      uVar6 = extraout_EDX_02;
      if ((char)uVar5 != '\0') {
        DVar3 = SafeArrayPtrOfIndex(local_318,local_104,&local_31c);
        FUN_0040f4a4(DVar3);
        DVar3 = SafeArrayPtrOfIndex(psa,local_104,&local_320);
        FUN_0040f4a4(DVar3);
        (*local_30c)(local_320,local_31c);
        puVar9 = extraout_ECX_02;
        uVar6 = extraout_EDX_03;
      }
      puVar8 = &stack0xfffffffc;
      uVar6 = FUN_0040f8a0(iVar12,uVar6,puVar9,(int)&stack0xfffffffc);
      pLVar10 = extraout_EDX_04;
    } while ((char)uVar6 != '\0');
  }
  else {
    DVar3 = VariantCopy(local_308,param_2);
    FUN_0040f4a4(DVar3);
  }
  return;
}


