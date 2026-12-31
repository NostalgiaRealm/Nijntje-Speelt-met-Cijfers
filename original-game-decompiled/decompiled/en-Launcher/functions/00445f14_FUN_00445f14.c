
/* ==== FUN_00445f14 @ 00445f14 ==== 
 * signature: undefined4 __register FUN_00445f14(int * param_1, undefined * param_2)
 * body: 00445f14-00445f6f
 */

undefined4 FUN_00445f14(int *param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  PCNZCH pCVar3;
  PCNZCH pCVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar1 = FUN_00404488(*param_1);
  iVar2 = FUN_00404488((int)param_2);
  if (iVar2 <= iVar1) {
    iVar1 = FUN_00404488((int)param_2);
    pCVar3 = FUN_00404688(param_2);
    pCVar4 = FUN_00404688((undefined *)*param_1);
    iVar1 = FUN_00408488(pCVar4,pCVar3,iVar1);
    if (iVar1 == 0) {
      uVar5 = 1;
      iVar1 = FUN_00404488((int)param_2);
      FUN_00404728(param_1,1,iVar1);
    }
  }
  return uVar5;
}


