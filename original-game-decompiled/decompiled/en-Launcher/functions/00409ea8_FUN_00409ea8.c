
/* ==== FUN_00409ea8 @ 00409ea8 ==== 
 * signature: undefined __register FUN_00409ea8(undefined * param_1, double * param_2)
 * body: 00409ea8-00409ed0
 */

void FUN_00409ea8(undefined *param_1,double *param_2)

{
  char cVar1;
  byte *pbVar2;
  float10 fStack_14;
  
  pbVar2 = FUN_00404688(param_1);
  cVar1 = FUN_00409cdc(pbVar2,&fStack_14,'\0');
  if (cVar1 != '\0') {
    *param_2 = (double)fStack_14;
  }
  return;
}


