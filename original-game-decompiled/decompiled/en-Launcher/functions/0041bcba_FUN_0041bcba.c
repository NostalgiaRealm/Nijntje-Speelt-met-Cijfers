
/* ==== FUN_0041bcba @ 0041bcba ==== 
 * signature: undefined __register FUN_0041bcba(int * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0041bcba-0041bcbb
 */

void FUN_0041bcba(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  code *pcVar2;
  int iStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  pcVar2 = (code *)FUN_00417404(*(int *)*param_2);
  if ((pcVar2 != (code *)0x0) && (cVar1 = (*pcVar2)(param_3,&iStack_c), cVar1 != '\0')) {
    FUN_0041484c(piStack_8,param_2,iStack_c);
    return;
  }
  FUN_0041a84c();
  return;
}


