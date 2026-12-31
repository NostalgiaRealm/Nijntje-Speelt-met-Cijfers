
/* ==== FUN_00409ed1 @ 00409ed1 ==== 
 * signature: undefined __register FUN_00409ed1(undefined * param_1, float * param_2)
 * body: 00409ed1-00409ed3
 */

void FUN_00409ed1(undefined *param_1,float *param_2)

{
  char cVar1;
  byte *pbVar2;
  float10 fStack_14;
  
  pbVar2 = FUN_00404688(param_1);
  cVar1 = FUN_00409cdc(pbVar2,&fStack_14,'\0');
  if (cVar1 != '\0') {
    *param_2 = (float)fStack_14;
  }
  return;
}


