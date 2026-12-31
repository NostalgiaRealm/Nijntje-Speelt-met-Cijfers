
/* ==== FUN_00408398 @ 00408398 ==== 
 * signature: undefined __register FUN_00408398(undefined * param_1, int * param_2)
 * body: 00408398-004083ca
 */

void FUN_00408398(undefined *param_1,int *param_2)

{
  uint cchLength;
  undefined4 *puVar1;
  
  cchLength = FUN_00404488((int)param_1);
  puVar1 = (undefined4 *)FUN_00404688(param_1);
  FUN_004042b8(param_2,puVar1,cchLength);
  if (0 < (int)cchLength) {
    CharUpperBuffA((LPSTR)*param_2,cchLength);
  }
  return;
}


