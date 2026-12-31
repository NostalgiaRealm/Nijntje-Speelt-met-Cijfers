
/* ==== FUN_0047d39c @ 0047d39c ==== 
 * signature: undefined __register FUN_0047d39c(short param_1)
 * body: 0047d39c-0047d402
 */

void FUN_0047d39c(short param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  int iVar7;
  
  iVar1 = FUN_0041db98(*(int *)PTR_DAT_00483a70);
  uVar5 = extraout_ECX;
  uVar6 = extraout_EDX;
  if (-1 < iVar1 + -1) {
    iVar7 = 0;
    do {
      piVar2 = (int *)FUN_0041db6c(*(int *)PTR_DAT_00483a70,iVar7);
      uVar3 = FUN_00403604(piVar2,(int)&PTR_FUN_0047fa9c);
      uVar5 = extraout_ECX_00;
      uVar6 = extraout_EDX_00;
      if ((char)uVar3 != '\0') {
        iVar4 = FUN_0041db6c(*(int *)PTR_DAT_00483a70,iVar7);
        FUN_00436e3c(*(int *)(iVar4 + 0x2f8),param_1);
        uVar5 = extraout_ECX_01;
        uVar6 = extraout_EDX_01;
      }
      iVar7 = iVar7 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0045610c(*(int *)PTR_DAT_00483a70,uVar6,uVar5);
  return;
}


