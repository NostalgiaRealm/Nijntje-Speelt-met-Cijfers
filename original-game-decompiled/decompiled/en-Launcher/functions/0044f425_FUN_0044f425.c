
/* ==== FUN_0044f425 @ 0044f425 ==== 
 * signature: undefined __register FUN_0044f425(int * param_1, int param_2, int param_3)
 * body: 0044f425-0044f4a4
 */

void FUN_0044f425(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int nNumber;
  int nNumber_00;
  int iVar3;
  int nDenominator;
  
  FUN_0044e6d8((int)param_1,param_2,param_3);
  FUN_0043ced0((int)param_1,param_2,param_3);
  uVar2 = FUN_0044f504(param_1);
  if ((char)uVar2 != '\0') {
    nNumber = FUN_00436688(param_1);
    iVar3 = param_2;
    nDenominator = param_3;
    nNumber_00 = FUN_00436644(param_1);
    iVar3 = MulDiv(nNumber_00,iVar3,nDenominator);
    FUN_0044f7ac(param_1,iVar3);
    iVar3 = MulDiv(nNumber,param_2,param_3);
    FUN_0044f7dc(param_1,iVar3);
  }
  piVar1 = (int *)param_1[0x1a];
  iVar3 = FUN_00420c14((int)piVar1);
  iVar3 = MulDiv(iVar3,param_2,param_3);
  FUN_00420c30(piVar1,iVar3);
  return;
}


