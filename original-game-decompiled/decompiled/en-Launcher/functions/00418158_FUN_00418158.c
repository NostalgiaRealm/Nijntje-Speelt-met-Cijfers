
/* ==== FUN_00418158 @ 00418158 ==== 
 * signature: undefined __register FUN_00418158(int * param_1)
 * body: 00418158-00418195
 */

void FUN_00418158(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  FUN_004036cc();
  iVar1 = FUN_00403674(param_1,extraout_EDX,extraout_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00403674(param_1,extraout_EDX_00,extraout_ECX_00);
    piVar3 = FUN_00405c18(param_1 + 1);
    FUN_0040352c(piVar2,(int *)&DAT_00418198,piVar3);
  }
  return;
}


