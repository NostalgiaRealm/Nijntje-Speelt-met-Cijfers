
/* ==== FUN_00473c10 @ 00473c10 ==== 
 * signature: undefined __register FUN_00473c10(undefined4 * param_1, int * param_2)
 * body: 00473c10-00473c5c
 */

void FUN_00473c10(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  undefined *puVar2;
  int iVar3;
  
  FUN_0040421c(param_2,param_1);
  pbVar1 = FUN_00408cfc((undefined *)*param_2);
  while( true ) {
    iVar3 = FUN_00404488(*param_2);
    if ((iVar3 < 1) || ((0x20 < *pbVar1 && (*pbVar1 != 0x2e)))) break;
    puVar2 = FUN_00404688((undefined *)*param_2);
    FUN_00404814(param_2,(int)pbVar1 - (int)puVar2);
    pbVar1 = FUN_00408cfc((undefined *)*param_2);
  }
  return;
}


